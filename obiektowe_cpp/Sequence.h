#pragma once
#include <string>
#include <vector>

using namespace std;

class Sequence
{
private:
    string header;
    string sequence;

public:
    Sequence();
    Sequence(const string& newHeader, const string& newSequence);

    string getHeader() const;
    string getSequence() const;

    bool readFasta(const string& filePath);

    void countNucleotides() const;
    string transcribeToRNA() const;
    string reverseComplement() const;

    double gcContent() const;

    static bool readMultipleFasta(
        const string& filePath,
        vector<Sequence>& sequences
    );

    static void printHighestGC(
        const vector<Sequence>& sequences
    );
};