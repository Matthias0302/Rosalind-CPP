#include "GCComputer.hpp"
#include "GCContent.hpp"
#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

void GC::Counter::createContent(std::string id, std::string dna)
{
    Content new_content = {};
    float len = dna.size();
    float nb = 0;

    new_content.DNA_id = id;
    if (!isDNAString(dna)) {
        new_content.error = "Is not a DNA string";
        return;
    }
    for (char base : dna) {
        if (base == 'G' || base == 'C')
            nb++;
    }
    new_content.gc = (nb / len) * 100;
    pv_content_list.emplace_back(new_content);
    return;
}

std::vector<GC::Content> GC::Counter::getAllContents()
{
    return pv_content_list;
}

GC::Content GC::Counter::getHigherContent()
{
    Content higher = {
        .DNA_id = "",
        .gc = 0
    };

    for (Content current : pv_content_list) {
        if (current >= higher)
            higher = current;
    }
    return higher;
}

bool GC::Counter::isDNAString(std::string dna)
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

std::vector<std::string> GC::Counter::getFileContent(std::string filepath)
{
    std::ifstream file(filepath);
    std::vector<std::string> lines;
    std::string line = {};
    
    if (!file.is_open()) {
        std::cerr << "Couldn't open the file (" << filepath << ")\n";
    }

    while (std::getline(file, line)) {
        lines.push_back(line);
    }
    return lines;
}

bool GC::Counter::isEndOfDNAString(int index, std::vector<std::string> lines)
{
    return (((index + 1) < lines.size() - 1 && (lines[index + 1][0] == '>')) || index == lines.size() - 1);
}

bool GC::Counter::parseFromFile(std::string filepath)
{
    bool is_dna_str = false;
    std::string dna = {};
    std::string id = {};
    std::vector<std::string> lines;

    lines = getFileContent(filepath);

    for (int i = 0; i < lines.size(); i++) {
        if (lines[i][0] == '>') {
            id = lines[i].substr(1, lines[i].size() - 1);
        } else {
            dna.append(lines[i]);
            if ((!id.empty() && !dna.empty()) && isEndOfDNAString(i, lines)) {
                createContent(id, dna);
                id.clear();
                dna.clear();
            }
        }
    }
    return true;
}
