#include "NucleotidesCounter.hpp"
#include <iostream>
#include <string>
#include <vector>

void NucleotidesCounter::displayHelp()
{
    std::cout << "To use this program please use one of those options:\n";
    std::cout << "      - ./counter DNA_STRING [FLAGS]     | This option counts the total of each nucleotide from a given string\n";
    std::cout << "      - ./counter [FLAGS] -f FILENAME... [FLAGS]  | This option counts the total of each nucleotide from all given files\n";
    std::cout << "The available flags are:\n";
    std::cout << "      -f FILENAME...  | To take a filename list instead of giving a string.\n";
    std::cout << "      -n NUCLEOTIDES  | To give a string of the nucleotides to count.\n";
}

void NucleotidesCounter::displayCount()
{
    for (int i = 0; i < pv_searched_nucleotides.size(); i++) {
        std::cout << pv_nucleotides_count.at(pv_searched_nucleotides.at(i));
        if (i == pv_searched_nucleotides.size() - 1) {
            std::cout << '\n';
        } else {
            std::cout << ' ';
        }
    }
}

bool NucleotidesCounter::isSearchedNucleotide(char letter)
{
    for (char nucleotide : pv_searched_nucleotides) {
        if (nucleotide == letter)
            return true;
    }
    return false;
}

int NucleotidesCounter::countFromFile(std::string filename, std::string searched_nucleotides)
{
    std::ifstream read_file(filename);
    std::string line;
    std::string file_content;

    if (!read_file.is_open()) {
        std::cout << "File '" << filename << "' couldn't be opened.\n";
        return FAILURE;
    }

    while (std::getline(read_file, line)) {
        file_content.append(line);
    }

    read_file.close();
    countFromString(file_content, searched_nucleotides);
    return SUCCESS;
}

void NucleotidesCounter::countFromString(std::string_view dna, std::string searched_nucleotides)
{
    pv_searched_nucleotides = searched_nucleotides;

    for (auto letter : dna) {
        if (pv_nucleotides_count.find(letter) != pv_nucleotides_count.cend()
            && isSearchedNucleotide(letter)) {
            pv_nucleotides_count.at(letter) += 1;
        }
    }
}

int NucleotidesCounter::count(std::vector<std::string> filenames_list, std::string searched_nucleotides)
{
    int returned_value = SUCCESS;

    for (std::string filename : filenames_list) {
        std::cout << "Reading file '" << filename << "'...\n";
        if (countFromFile(filename, searched_nucleotides) == FAILURE) {
            std::cout << "Failed to read\n";
            returned_value = FAILURE;
        } else {
            std::cout << "Succeed to read\n";
        }
    }
    return returned_value;
}

int NucleotidesCounter::count(std::string_view dna, std::string searched_nucleotides)
{
    countFromString(dna, searched_nucleotides);
    return SUCCESS;
}
