
#include "Sequence.h"
#include <fstream>
#include <iostream>
#include <iomanip>

using namespace std;

double Sequence::gcContent() const
{
    int gc = 0;

    for (char nucleotide : sequence)
    {
        if (nucleotide == 'G' || nucleotide == 'C')
        {
            gc++;
        }
    }

    if (sequence.empty())
    {
        return 0.0;
    }

    return (double)gc / sequence.length() * 100.0;
}

// multiple seq 
bool Sequence::readMultipleFasta(
    const string& filePath,
    vector<Sequence>& sequences)
{
    ifstream file(filePath);

    if (!file.is_open())
    {
        return false;
    }

    vector<Sequence> loaded;
    string line;
    string newHeader = "";
    string newSequence = "";

    while (getline(file, line))
    {
        if (!line.empty() && line[0] == '>')
        {
            if (!newHeader.empty())
            {
                if (newSequence.empty())
                {
                    return false;
                }

                loaded.push_back(Sequence(newHeader, newSequence));
            }

            newHeader = line.substr(1);
            newSequence = "";

            if (newHeader.empty())
            {
                return false;
            }
        }
        else
        {
            if (newHeader.empty())
            {
                return false;
            }

            newSequence += line;
        }
    }

    if (file.bad() || newHeader.empty() || newSequence.empty())
    {
        return false;
    }

    loaded.push_back(Sequence(newHeader, newSequence));

    sequences = loaded;

    return true;
}

void Sequence::printHighestGC(
    const vector<Sequence>& sequences)
{
    if (sequences.empty())
    {
        cout << "No sequences loaded" << endl;
        return;
    }

    vector<Sequence>::const_iterator best = sequences.begin();

    for (vector<Sequence>::const_iterator it = sequences.begin();
        it != sequences.end(); ++it)
    {
        if (it->gcContent() > best->gcContent())
        {
            best = it;
        }
    }

    cout << best->getHeader() << endl;
    cout << fixed << setprecision(6)
        << best->gcContent() << endl;
}