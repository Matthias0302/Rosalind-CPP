#include "GCComputer.hpp"
#include <iomanip>
#include <iostream>

int main(int argc, char **argv)
{
    GC::Counter counter;

    if (argc != 2) {
        std::cout << "To use this program please follow the exemple below:\n";
        std::cout << "./gc_compute FILEPATH\n";
        std::cout << "FILEPATH must contain DNA string FASTA format\n";
        return FAILURE;
    }

    counter.parseFromFile(argv[1]);
    std::cout << std::fixed << std::setprecision(6) << counter.getHigherContent() << "\n";
}