#include "Sequence.h"
#include <algorithm>

using namespace std;

string Sequence::reverseComplement() const
{
    string revComp = sequence;

    for (char& nucleotide : revComp)
    {
        switch (nucleotide)
        {
        case 'A':
            nucleotide = 'T';
            break;

        case 'T':
            nucleotide = 'A';
            break;

        case 'C':
            nucleotide = 'G';
            break;

        case 'G':
            nucleotide = 'C';
            break;
        }
    }

    reverse(revComp.begin(), revComp.end());

    return revComp;
}
