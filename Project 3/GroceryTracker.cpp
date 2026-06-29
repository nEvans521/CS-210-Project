#include <iostream>
#include <fstream>
#include <cctype>
#include "GroceryTracker.h"

using namespace std;

// Reads grocery items from the input file
// and stores their frequencies in the map
void GroceryTracker::LoadData(string inputFile) {
    ifstream inFS(inputFile);

    if (!inFS.is_open()) {
        cout << "Error: Could not open file." << endl;
        return;
    }

    string item;

    while (inFS >> item) {
        itemFrequency[item]++;
    }

    inFS.close();
}

// Creates a backup file containing all frequencies
void GroceryTracker::CreateBackupFile(string outputFile) {
    ofstream outFS(outputFile);

    for (const auto& pair : itemFrequency) {
        outFS << pair.first << " "
            << pair.second << endl;
    }

    outFS.close();
}

// Returns the frequency of a specific item
int GroceryTracker::GetFrequency(string item) {

    // Convert user input to match the format used in the file
    if (!item.empty()) {
        item[0] = toupper(item[0]);

        for (size_t i = 1; i < item.length(); ++i) {
            item[i] = tolower(item[i]);
        }
    }

    if (itemFrequency.count(item) > 0) {
        return itemFrequency[item];
    }

    return 0;
}

// Displays all items and their frequencies
void GroceryTracker::PrintFrequencies() {
    for (const auto& pair : itemFrequency) {
        cout << pair.first << " "
            << pair.second << endl;
    }
}

// Displays item frequencies as a histogram
void GroceryTracker::PrintHistogram() {
    for (const auto& pair : itemFrequency) {

        cout << pair.first << " ";

        for (int i = 0; i < pair.second; ++i) {
            cout << "*";
        }

        cout << endl;
    }
}