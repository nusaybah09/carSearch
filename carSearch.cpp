#include "carSearch.h"
#include <fstream>   // needed to read from a file (cars.txt)
using namespace std;

// constructor: loads the car names from the file into the array
carSearch::carSearch(string title, string filename) {
    name = title;
    count = 0;

    ifstream file(filename); // open the cars.txt file
    string line;

    // Read one line at a time until end of file or until the array fills (max 100)
    while (getline(file, line) && count < 100) {
        cars[count] = line;  // store the car name into the array
        count++;             // increase how many cars we have
    }
}
string carSearch::getName() {
    return name;
}

int carSearch::getCount() {
    return count;
}
void carSearch::displayCarList() {
    for (int i = 0; i < count; i++) {
        cout << cars[i] << "\n";
    }
}

void carSearch::search(string& searchWord) {
    if (searchWord.size() < 3) {
       displayCarList();
       return; 
    }

    // otherwise check if brand starts with the letters typed
    for (int i = 0; i < count; i++){
        if (cars[i].size() < searchWord.size())
            continue;
    
    // check each character of brand vs searchWord
        bool isMatch = true;
        for (int j = 0; j < searchWord.size(); j++){
        
         // i use tolower so case doesnt matter (HONDA = honda = Hon)
        // another way was substr() but lab said no helper functions
        
            if (tolower(cars[i][j]) != tolower(searchWord[j])) {
            isMatch = false; // not a match
            break; //theres no point in checking rest
        }
    }

    // only print if its a match
    if (isMatch) {
        cout << cars[i] << "\n";
    }
}
}


/* when i write carSearch myCars("Car Brands", "cars.txt"); C++ first makes space for the object, then runs my constructor with those arguments 
then inside the constructor, i save the title into the name variable, reset count to 0, and then start loading the car names from the file into the cars array 
when it’s done, the object is ready to use in main.cpp
*/