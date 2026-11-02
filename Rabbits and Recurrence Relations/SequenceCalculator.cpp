#include "SequenceCalculator.hpp"

int SequenceCalculator::calculateAtN(int n, int pair_number)
{
    int result = 0;
    int p1 = 1;
    int p2 = 1;

    // p1 and p2 are the first two F(F0,F1) so we start at F2(2)
    for (int i = 2; i < n; i++) {
        result = p1 + (p2 * pair_number);
        p2 = p1;
        p1 = result;
    }
    return result;
}
