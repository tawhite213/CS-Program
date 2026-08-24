#include "GroceryTracker.h"

#include <fstream>
#include <iostream>

using namespace std;

GroceryTracker::GroceryTracker() {
}

// Reads each grocery item from the input file and stores the count in a map.
bool GroceryTracker::LoadItemsFromFile(const string& inputFileName) {
    ifstream inputFile;
    string itemName;

    inputFile.open(inputFileName);

    if (!inputFile.is_open()) {
        return false;
    }

    while (inputFile >> itemName) {
        itemFrequencies[itemName]++;
    }

    inputFile.close();
    return true;
}

// Creates frequency.dat as a backup file with each item and its frequency.
bool GroceryTracker::CreateBackupFile(const string& outputFileName) const {
    ofstream outputFile;

    outputFile.open(outputFileName);

    if (!outputFile.is_open()) {
        return false;
    }

    for (const auto& item : itemFrequencies) {
        outputFile << item.first << " " << item.second << endl;
    }

    outputFile.close();
    return true;
}

// Returns the frequency for one item. If the item is not found, returns 0.
int GroceryTracker::GetItemFrequency(const string& itemName) const {
    auto item = itemFrequencies.find(itemName);

    if (item != itemFrequencies.end()) {
        return item->second;
    }

    return 0;
}

// Prints every item and its frequency.
void GroceryTracker::PrintAllFrequencies() const {
    cout << "Item Frequencies" << endl;
    cout << "----------------" << endl;

    for (const auto& item : itemFrequencies) {
        cout << item.first << " " << item.second << endl;
    }
}

// Prints every item and a histogram using asterisks.
void GroceryTracker::PrintHistogram() const {
    cout << "Item Frequency Histogram" << endl;
    cout << "------------------------" << endl;

    for (const auto& item : itemFrequencies) {
        cout << item.first << " ";

        for (int i = 0; i < item.second; ++i) {
            cout << "*";
        }

        cout << endl;
    }
}
