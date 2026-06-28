#include "InventoryTracker.h"
#include <iostream>
#include <fstream>


using namespace std;


// load file function with a loop in it to open the file thats passed as a parameter
void InventoryTracker::loadFile(string filename) {
    ifstream inputFile(filename);


    /*
    This if statement checks if the file was sucessfully open.
    It only runs when the input file fails to open.
    */
    if (!inputFile.is_open()) {
        cout << "Error: Could not open " << filename << endl;
        return;
    }
    /*
    This while loop reads each line in the file and lowercase each letter, and puts
    the read line into produceCount.
    */
    string line;
    while (getline(inputFile, line)) {
        for (int i = 0; i < line.length(); i++) {
            line[i] = tolower(line[i]);
        }
        produceCount[line]++;
    }
    //Self explanitory, closes the file after being read
    inputFile.close();
}


// This method creates a new file to save the newly formatted list.
void InventoryTracker::writeBackup() {
    ofstream backupFile("frequency.dat");


    /*
    This if statement checks if the file was sucessfully open.
    It only runs when the input file fails to open.
    */
    if (!backupFile.is_open()) {
        cout << "Warning: Could not create frequency.dat" << endl;
        return;
    }
    // This for loop maps the produce to its numeric value
    for (map<string, int>::iterator it = produceCount.begin(); it != produceCount.end(); it++) {
        backupFile << it->first << " " << it->second << endl;
    }
    backupFile.close();
}


// Menu Option One: look up a single item
int InventoryTracker::getCount(string search) {
    for (int i = 0; i < search.length(); i++) {
        search[i] = tolower(search[i]);
    }
    if (produceCount.find(search) != produceCount.end()) {
        return produceCount[search];
    }
    return 0;
}


// Menu Option Two: print every item with its frequency
void InventoryTracker::printFrequencyList() {
    for (map<string, int>::iterator it = produceCount.begin(); it != produceCount.end(); it++) {
        cout << it->first << " " << it->second << endl;
    }
}


// Menu Option Three: print a histogram using asterisks
void InventoryTracker::printHistogram() {
    for (map<string, int>::iterator it = produceCount.begin(); it != produceCount.end(); it++) {
        cout << it->first << " ";
        for (int i = 0; i < it->second; i++) {
            cout << "*";
        }
        cout << endl;
    }
}
