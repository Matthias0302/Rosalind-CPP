#include "DNATranscriptor.hpp"

void DNATranscriptor::transcript(std::string dna)
{
    for (auto base : dna) {
        if (base == 'T') {
            std::cout << 'U';
        } else {
            std::cout << base;
        }
    }
    std::cout << '\n';
}
