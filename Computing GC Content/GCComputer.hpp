#pragma once

#include "GCContent.hpp"
#include <vector>

namespace GC {
class Counter {
    private:
        std::vector<Content> pv_content_list;

    private:
        void createContent(std::string id, std::string dna);

    public:
        bool parseFromFile(std::string filepath);
        std::vector<Content> getAllContents();
        Content getHigherContent();
};
} // namespace
