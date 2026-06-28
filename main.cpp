#include "InventoryTracker.h"
#include <iostream>
#include <fstream>
#include <map>
#include <string>


using namespace std;


int main() {
    // Creates an instance of the class object InventoryTracker
    InventoryTracker tracker;
    tracker.loadFile("D:\\Program Files\\Notepad++\\CS210_Project_Three_Input_File.txt");
        //("/Users/justiciar/Documents/CS210_Project_Three_Input_File.txt");
    tracker.writeBackup();


    int choice = 0;

    /*
    Optional Challenge: User Input Validation
    Validating user input is a coding best practice. For an additional challenge with this assignment, use input validation and error handling to anticipate, detect, and respond to run-time and user errors (for example, make sure you have option four on your menu so users can exit the program).
    */


    /*
    This is the menu option. This outputs to the user and collects option they choose. its wrapped
    in a while loop to nkeep it running until the user enters 4.
    */

    while (choice != 4) {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Look up frequency of a specific item" << endl;
        cout << "2. Print frequency list of all items" << endl;
        cout << "3. Print histogram of all items" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;


        if (choice == 1) {
            string search;
            cout << "Enter an item to search for: ";
            cin >> search;
            int count = tracker.getCount(search);
            cout << search << " appears " << count << " time(s)." << endl;
        }
        else if (choice == 2) {
            tracker.printFrequencyList();
        }
        else if (choice == 3) {
            tracker.printHistogram();
        }
        else if (choice == 4) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice. Please try again." << endl;
        }
    }


    return 0;


}






















