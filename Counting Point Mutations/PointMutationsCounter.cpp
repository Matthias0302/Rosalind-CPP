#include "PointMutationsCounter.hpp"
#include <fstream>
#include <iostream>
#include <string>

bool PointMutation::Counter::isDNAString(std::string dna)
{
    bool is_dna_base = false;

    for (char letter : dna) {
        for (char b : DNA_BASES) {
            if (letter == b) {
                 is_dna_base = true;
                 break;
            }
        }
        if (!is_dna_base)
            return false;
        is_dna_base = false;
    }
    return true;
}

bool PointMutation::Counter::getDNAsFromFile(std::string filepath)
{
    std::ifstream file(filepath);
    bool dna_state = false;
    bool same_length = false;
    std::string line;

   if (!file.is_open()) {
       std::cerr << "File couldn't be opened (" << filepath << ")\n";
       return false;
   }
   for (int i = 0; i < 2; i++) {
       std::getline(file, line);
       if (i == 0)
           pv_dna_1 = line;
       if (i == 1)
           pv_dna_2 = line;
   }
   dna_state = (isDNAString(pv_dna_1) && isDNAString(pv_dna_2));
   same_length = (pv_dna_1.size() == pv_dna_2.size());
   return (dna_state && same_length);
}

int PointMutation::Counter::getHammingDistance()
{
    int result = 0;

    for (int i = 0; i < pv_dna_1.size(); i++) {
        if (pv_dna_1[i] != pv_dna_2[i]) {
            result++;
        }
    }
    return result;
}
