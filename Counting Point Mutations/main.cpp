#include "PointMutationsCounter.hpp"
#include <iostream>
#include <ostream>

int main(int argc, char **argv)
{
    PointMutation::Counter counter;
    
    if (argc != 2) {
        std::cout << "To use this program please follow the exemple below:\n";
        std::cout << "./counting_point_mutation FILEPATH\n";
        std::cout << "FILEPATH must contain DNA string FASTA format\n";
        return -1;
    }
    if (!counter.getDNAsFromFile(argv[1])) {
        std::cerr << "Error while reading the given file\n";
        std::cerr << "The two first lines must be uppercase DNA strings with the same length.\n";
        return -1;
    }
    std::cout << counter.getHammingDistance() << std::endl;
    return 0;
}