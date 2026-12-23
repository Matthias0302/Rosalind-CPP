#pragma once

#include <string>

#define DNA_BASES "AGTCU"

namespace PointMutation {
class Counter {
    private:
        std::string pv_dna_1;
        std::string pv_dna_2;
        
    private:
        bool isDNAString(std::string dna);
    
    public:
        bool getDNAsFromFile(std::string filepath);
        int getHammingDistance();
};
} //namespace