#include "NucleotidesCounter.hpp"
#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

int main(int argc, char **argv)
{
    NucleotidesCounter counter;
    std::string nucleotides_list = "";
    std::vector<std::string> filenames = {};

    if (argc < 2) {
        counter.displayHelp();
        return FAILURE;
    }

    for (int i = 1; i < argc; i++) {
        if (std::string(argv[i]) == "-h") {
            counter.displayHelp();
            return SUCCESS;
        }
        if (std::string(argv[i]) == "-f") {
            if ((argc - i) < 2) {
                counter.displayHelp();
                return FAILURE;
            }

            for (int j = i + 1; j < argc; j++) {
                if (std::string(argv[j]) == "-n") {
                    break;
                }
                filenames.push_back(argv[j]);
            }
        }
        if (std::string(argv[i]) == "-n") {
            if ((argc - i) < 2) {
                counter.displayHelp();
                return FAILURE;
            }
            i++;
            nucleotides_list = std::string(argv[i]);
        }
    }

    if (!filenames.empty()) {
        if (nucleotides_list.empty())
            counter.count(filenames);
        else {
            counter.count(filenames, nucleotides_list);
        }
    } else {
        if (nucleotides_list.empty())
            counter.count(std::string(argv[1]));
        else
            counter.count(std::string(argv[1]), nucleotides_list);
    }
    counter.displayCount();
    return SUCCESS;
}
