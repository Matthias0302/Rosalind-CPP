#pragma once

#include "GCContent.hpp"
#include <vector>

#define SUCCESS 0
#define FAILURE -1
#define DNA_BASES "AGTCU"

namespace GC {
class Counter {
    private:
        std::vector<Content> pv_content_list;

    private:
        bool isDNAString(std::string dna);
        bool isEndOfDNAString(int index, std::vector<std::string> lines);
        std::vector<std::string> getFileContent(std::string filepath);
        void createContent(std::string id, std::string dna);

    public:
        bool parseFromFile(std::string filepath);
        std::vector<Content> getAllContents();
        Content getHigherContent();
};
} // namespace
