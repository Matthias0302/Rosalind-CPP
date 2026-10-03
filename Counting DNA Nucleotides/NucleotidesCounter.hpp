#pragma once

#include <functional>
#include <map>
#include <string>
#include <fstream>
#include <iostream>
#include <string_view>
#include <vector>

#define SUCCESS 0
#define FAILURE -1

const std::string default_searched_nucleotides = "AGCTU";

class NucleotidesCounter {
    private:
        //parse and return argv values dor the flags
        //std::map<std::string, std::function<std::vector<std::string>(int *index)>> flag_map;
        std::map<char, int> pv_nucleotides_count = {
            {'A', 0}, {'G', 0}, {'C', 0},
            {'T', 0}, {'U', 0}
        };
        std::string pv_searched_nucleotides = {};

    private:
        bool isSearchedNucleotide(char letter);
        void countFromString(std::string_view dna, std::string searched_nucleotides = default_searched_nucleotides);
        int countFromFile(std::string filename, std::string searched_nucleotides = default_searched_nucleotides);

    public:
        void displayHelp();
        void displayCount();
        int count(std::string_view dna, std::string searched_nucleotides = default_searched_nucleotides);
        int count(std::vector<std::string> filename_list, std::string searched_nucleotides = default_searched_nucleotides);
};
