// main.cpp is where the program starts
// this file makes the carSearch object and then runs the live keystrkoe search

#include "carSearch.h"
#include <conio.h>   // windows only, gives me _getch() so i can read one char right away (no enter needed)
#include <cctype>    // gives me tolower() --> case sesitive and isprint() -->, i use these to ignore case and block weird keys
using namespace std;

int main() {
    // i make my carSearch object here
    // when this line runs the constructor loads all the car names from cars.txt into the array
    carSearch myCars("Car Brands", "cars.txt");

    string searchWord;  // this string saves what the user typed so far

    // i use while(true) so the program runs forever until user quits
    // i could of used while(ch != 'q') but then i'd need to set ch first before loop
    // while(true) with break feels simpler to me

    while (true) {
        system("cls");   // clears the whole screen every loop; i looked up how to clear the console in windows, and system("cls") was the simplest method
        // if i didnt do this the list would just scroll forever, it would be super messy
        // this way it feels like the screen is being updated in place (like a live search)

        cout << myCars.getName() << " (" << myCars.getCount() << " total)\n";
        cout << "Lets look for your car brand!\n";
        cout << "Type to search (q to quit). Search: " << searchWord << "_\n\n";        // i put "_" at the end so it looks like a cursor


        myCars.search(searchWord);

        // now i handle one key press from the user
        // _getch() waits for a key and returns it right away
        // if i used getline(cin) here, it would only update after pressing enter
        // so _getch was better choice for "live" search so now ch holds whatever key the user just pressed
        
        char ch = _getch();
        if (ch == 'q' || ch == 'Q') break;  // if user pressed q, quit the loop/program; 
        
        //this line checks if user pressed backspace
        if (ch == 8 && !searchWord.empty()) { // backspace is ascii 8
            searchWord.pop_back(); // pop_back() removes last letter from string; simulates pressing Backspace
            //example: if searchWord is "Hon" and i press backspace, it becomes "Ho"
        }
        else if (isprint(ch)) { // only add printable keys (letters, nums, space)
            searchWord.push_back(ch); // push_back() adds the char to the end; simulates typing a new letter
            //example: if searchWord is "Ho" and i type 'n', it becomes "Hon"
        }
    }

    cout << "\nthanks for using the search! if a brand is missing, email us so we can add it!\n";
    return 0; 
}
