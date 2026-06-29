#include <iostream>
#include <limits>
#include "GroceryTracker.h"

using namespace std;

int main() {
    GroceryTracker tracker;

    // Load grocery data and create backup file
    tracker.LoadData("CS210_Project_Three_Input_File.txt");
    tracker.CreateBackupFile("frequency.dat");

    int choice = 0;

    while (choice != 4) {

        cout << "\n====================================\n";
        cout << "       CORNER GROCER MENU\n";
        cout << "====================================\n";
        cout << "1. Search for an item frequency\n";
        cout << "2. Display all item frequencies\n";
        cout << "3. Display histogram\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        // Input validation
        while (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number from 1 to 4: ";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (choice) {

        case 1: {
            string item;

            cout << "\nEnter the item to search for: ";
            cin >> item;

            cout << item << " was purchased "
                << tracker.GetFrequency(item)
                << " time(s)." << endl;

            break;
        }

        case 2:
            cout << "\nItem Frequencies:\n" << endl;
            tracker.PrintFrequencies();
            break;

        case 3:
            cout << "\nHistogram:\n" << endl;
            tracker.PrintHistogram();
            break;

        case 4:
            cout << "\nExiting program. Goodbye!" << endl;
            break;

        default:
            cout << "\nInvalid menu option. Please choose 1-4." << endl;
        }
    }

    return 0;
}