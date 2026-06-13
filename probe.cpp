#include <iostream>
#include <fstream>
#include <intrin.h>

int main() {
    const size_t iterations = 1000000;
    unsigned int aux;

    volatile int x = 42;

    std::ofstream csv("run1.csv");
    csv << "iteration,cycles\n";

    for (size_t i = 0; i < iterations; i++) {
        unsigned long long start = __rdtscp(&aux);

        volatile int y = x;

        unsigned long long end = __rdtscp(&aux);

        csv << i << "," << (end - start) << "\n";
    }

    csv.close();

    std::cout << "Collected "
              << iterations
              << " samples into run1.csv\n";

    return 0;
}