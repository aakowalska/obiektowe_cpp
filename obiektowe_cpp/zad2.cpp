#include "Sequence.h"

using namespace std;

string Sequence::transcribeToRNA() const
{
    string rna = sequence;

    for (char& nucleotide : rna)
    {
        if (nucleotide == 'T')
        {
            nucleotide = 'U';
        }
    }

    return rna;
}
