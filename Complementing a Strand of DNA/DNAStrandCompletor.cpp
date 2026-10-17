#include "DNAStrandCompletor.hpp"
#include <algorithm>

std::string DNAStrandCompletor::get_reverse_complement(std::string dna)
{
    std::string reverse_complement(dna);
    std::string result = {};

    std::reverse(reverse_complement.begin(), reverse_complement.end());
    std::cout << "Reverse: " << reverse_complement << "\n";
    for (char base : reverse_complement) {
        if (base == 'A') {
            result.push_back('T');
            continue;
        }
        if (base == 'T') {
            result.push_back('A');
            continue;
        }
        if (base == 'C') {
            result.push_back('G');
            continue;
        }
        if (base == 'G') {
            result.push_back('C');
            continue;
        }
    }
    return result;
}
