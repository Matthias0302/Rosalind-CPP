#include "DNATranscriptor.hpp"

int main(int argc, char **argv)
{
    DNATranscriptor transcriptor;

    if (argc < 2)
        return -1;
    transcriptor.transcript(argv[1]);
}
