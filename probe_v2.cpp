#include <windows.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <random>
#include <intrin.h>
#include <xmmintrin.h>

int main() {
    // Pin to CPU 0
    SetPriorityClass(GetCurrentProcess(), HIGH_PRIORITY_CLASS);
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_HIGHEST);
    SetThreadAffinityMask(GetCurrentThread(), 1);

    const size_t buffer_size = 128 * 1024 * 1024; // 128 MB
    const size_t iterations = 1000000;

    std::vector<unsigned char> buffer(buffer_size, 1);

    std::mt19937 rng(42);
    std::uniform_int_distribution<size_t> dist(0, buffer_size - 64);

    std::ofstream csv("run2.csv");
    csv << "iteration,cycles\n";

    unsigned int aux;

    for (size_t i = 0; i < iterations; i++) {
        size_t idx = dist(rng);

        _mm_clflush(&buffer[idx]);

        unsigned long long start = __rdtscp(&aux);

        volatile unsigned char val = buffer[idx];

        unsigned long long end = __rdtscp(&aux);

        csv << i << "," << (end - start) << "\n";
    }

    csv.close();

    std::cout << "Collected "
              << iterations
              << " DRAM measurements into run2.csv\n";

    return 0;
}