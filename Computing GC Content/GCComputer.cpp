#include "GCComputer.hpp"
#include "GCContent.hpp"
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

void GC::Counter::createContent(std::string id, std::string dna)
{
    Content new_content = {};
    float len = dna.size();
    float guanine_nb = 0;
    float cytosine_nb = 0;

    for (char base : dna) {
        if (base == 'G')
            guanine_nb++;
        if (base == 'C')
            cytosine_nb++;
    }
    if (guanine_nb >= cytosine_nb) {
        new_content.gc = (guanine_nb / len) * 100;
    } else {
        new_content.gc = (cytosine_nb / len) * 100;
    }
    new_content.DNA_id = id;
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

bool GC::Counter::parseFromFile(std::string filepath)
{
    std::ifstream file(filepath);
    std::string line = {};
    std::string dna = {};
    std::string id = {};

    if (!file.is_open()) {
        std::cerr << "Couldn't open the file (" << filepath << ")\n";
    }

    while (std::getline(file, line)) {
        if (line[0] == '>') {
            id = line.substr(1, line.size() - 1);
            continue;
        }
        dna = line;
        if (!id.empty() && !dna.empty()) {
            createContent(id, dna);
        }
        dna.clear();
        id.clear();
    }
    return true;
}
