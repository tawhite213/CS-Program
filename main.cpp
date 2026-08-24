/*
 * Name: Tristan White
 * Date: 08/07/2026
 * Course: CS-210
 * Project Three: Corner Grocer Item Tracking Program
 *
 * Purpose:
 * This program reads grocery purchase records, counts how often each item
 * appears, creates a frequency.dat backup file, and gives the user a menu
 * to search item frequency, print all item frequencies, print a histogram,
 * or exit the program.
 *
 * AI Assistance:
 * I used ChatGPT to help understand the project requirements, organize
 * the program structure, and troubleshoot the C++ class and file logic.
 */

#include <iostream>
#include <limits>
#include <string>

#include "GroceryTracker.h"

using namespace std;

// Clears bad input so the menu does not get stuck after invalid input.
void ClearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Displays the menu options for the user.
void DisplayMenu() {
    cout << endl;
    cout << "********************************" << endl;
    cout << "        Corner Grocer Menu       " << endl;
    cout << "********************************" << endl;
    cout << "1. Search for an item frequency" << endl;
    cout << "2. Print all item frequencies" << endl;
    cout << "3. Print item frequency histogram" << endl;
    cout << "4. Exit" << endl;
    cout << "Enter your choice: ";
}

// Gets a valid menu choice from the user.
int GetMenuChoice() {
    int choice = 0;

    while (true) {
        cin >> choice;

        if (!cin.fail() && choice >= 1 && choice <= 4) {
            return choice;
        }

        cout << "Invalid choice. Please enter 1, 2, 3, or 4: ";
        ClearInput();
    }
}

int main() {
    GroceryTracker tracker;
    int menuChoice = 0;
    string searchItem;

    // Load the purchase records and create the backup frequency file.
    if (!tracker.LoadItemsFromFile("CS210_Project_Three_Input_File.txt")) {
        cout << "Error: Could not open CS210_Project_Three_Input_File.txt" << endl;
        return 1;
    }

    if (!tracker.CreateBackupFile("frequency.dat")) {
        cout << "Error: Could not create frequency.dat" << endl;
        return 1;
    }

    while (menuChoice != 4) {
        DisplayMenu();
        menuChoice = GetMenuChoice();

        cout << endl;

        if (menuChoice == 1) {
            cout << "Enter the item you want to search for: ";
            cin >> searchItem;

            cout << searchItem << " appears "
                 << tracker.GetItemFrequency(searchItem)
                 << " time(s)." << endl;
        }
        else if (menuChoice == 2) {
            tracker.PrintAllFrequencies();
        }
        else if (menuChoice == 3) {
            tracker.PrintHistogram();
        }
        else if (menuChoice == 4) {
            cout << "Thank you for using the Corner Grocer tracking program." << endl;
        }
    }

    return 0;
}
