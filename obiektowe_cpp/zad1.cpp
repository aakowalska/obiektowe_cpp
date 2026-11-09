#include "Sequence.h"
#include <iostream>

using namespace std;

void Sequence::countNucleotides() const
{
    int a = 0;
    int c = 0;
    int g = 0;
    int t = 0;

    for (char nucleotide : sequence)
    {
        switch (nucleotide)
        {
        case 'A':
            a++;
            break;
        case 'C':
            c++;
            break;
        case 'G':
            g++;
            break;
        case 'T':
            t++;
            break;
        }
    }

    cout << a << " " << c << " "
        << g << " " << t << endl;
}
