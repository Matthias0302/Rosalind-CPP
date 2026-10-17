#include "DNAStrandCompletor.hpp"

int main(int argc, char **argv)
{
    DNAStrandCompletor completor;
    
    if (argc < 2)
        return -1;
    std::cout << completor.get_reverse_complement(argv[1]) << "\n";
}