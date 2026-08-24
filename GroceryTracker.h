#ifndef GROCERY_TRACKER_H
#define GROCERY_TRACKER_H

#include <map>
#include <string>

using namespace std;

class GroceryTracker {
public:
    GroceryTracker();

    bool LoadItemsFromFile(const string& inputFileName);
    bool CreateBackupFile(const string& outputFileName) const;

    int GetItemFrequency(const string& itemName) const;
    void PrintAllFrequencies() const;
    void PrintHistogram() const;

private:
    map<string, int> itemFrequencies;
};

#endif
