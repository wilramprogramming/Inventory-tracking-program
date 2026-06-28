#ifndef INVENTORYTRACKER_H
#define INVENTORYTRACKER_H


#include <map>
#include <string>


using namespace std;


class InventoryTracker {
private:
	// Creates a map list instasnce
	map<string, int> produceCount;


	//accessers (getters, setters and print functions)
public:
	void loadFile(string filename);
	void writeBackup();
	int getCount(string search);
	void printFrequencyList();
	void printHistogram();
};


#endif

