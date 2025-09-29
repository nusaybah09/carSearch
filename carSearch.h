#pragma once
// this is my header file and it defines the carSearch class
// a class is like a "blueprint" that groups data (variables) and behavior (functions)

#include <iostream>
#include <string>
using namespace std;


//declarations

class carSearch {
public:
    carSearch(string title, string filename); // constructor loads car names from file

    string getName(); //get name 

    int getCount(); //get count

    void displayCarList(); //prints out the cars list

    void search(string& searchWord); // this is the search function where user searches

private:
    string name;        // title of the collection
    string cars[100];   // array to store car names (up to 100)
    int count;          // keeps track of how many car names were stored

};




