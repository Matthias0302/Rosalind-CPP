#include "SequenceCalculator.hpp"
#include <cstdlib>
#include <iostream>

int main(int argc, char **argv)
{
    if (argc != 3) {
        return -1;
    }

    SequenceCalculator cal;

    std::cout << cal.calculateAtN(atoi(argv[1]), atoi(argv[2])) << "\n";
    return 0;
}
