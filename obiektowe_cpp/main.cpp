
#include <iostream>
#include <vector>
#include <string>
#include "Sequence.h"

using namespace std;

int main()
{
    // zad1
    Sequence dna;

    if (dna.readFasta("example.fasta"))
    {
        cout << "Counting DNA Nucleotides:" << endl;
        dna.countNucleotides();
    }
    else
    {
        cout << "Error loading example.fasta" << endl;
    }

    cout << endl;

    // zad2
    vector<string> files = {
        "rna1.fasta",
        "rna2.fasta",
        "rna3.fasta"
    };

    vector<Sequence> rnaSequences;

    for (vector<string>::iterator it = files.begin();
        it != files.end(); ++it)
    {
        Sequence rna;

        if (rna.readFasta(*it))
        {
            rnaSequences.push_back(rna);
        }
        else
        {
            cout << "Error loading file: " << *it << endl;
        }
    }

    cout << "Transcribing DNA into RNA:" << endl;

    for (vector<Sequence>::iterator it = rnaSequences.begin();
        it != rnaSequences.end(); ++it)
    {
        cout << it->getHeader() << ":" << endl;
        cout << it->transcribeToRNA() << endl;
        cout << endl;
    }

    // zad3
    Sequence revc;

    if (revc.readFasta("reverse.fasta"))
    {
        cout << "Reverse complement:" << endl;
        cout << revc.reverseComplement() << endl;
    }
    else
    {
        cout << "Error loading revc.fasta" << endl;
    }

    cout << endl;

    // zad4
    vector<Sequence> gcSequences;

    if (Sequence::readMultipleFasta("gc.fasta", gcSequences))
    {
        cout << "Computing GC Content:" << endl;
        Sequence::printHighestGC(gcSequences);
    }
    else
    {
        cout << "Error loading gc.fasta" << endl;
    }

    return 0;
}
