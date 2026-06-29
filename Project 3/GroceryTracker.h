#ifndef GROCERYTRACKER_H
#define GROCERYTRACKER_H

#include <string>
#include <map>

using namespace std;

class GroceryTracker {
private:
    // Stores grocery items and their frequencies
    map<string, int> itemFrequency;

public:
    // Reads data from the input file and counts frequencies
    void LoadData(string inputFile);

    // Creates frequency.dat backup file
    void CreateBackupFile(string outputFile);

    // Returns frequency of a specific item
    int GetFrequency(string item);

    // Displays all item frequencies
    void PrintFrequencies();

    // Displays histogram of item frequencies
    void PrintHistogram();
};

#endif