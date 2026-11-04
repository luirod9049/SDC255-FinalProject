#include <iostream>
#include "menuModules.h"
#include "fileModules.h"
#include "calcModules.h"
using namespace std;

int menu() {
    int choice;
    cout << "\n=== MENU ===" << endl;
    cout << "1. Write to File" << endl;
    cout << "2. Read from File" << endl;
    cout << "3. Calculation 1" << endl;
    cout << "4. Calculation 2" << endl;
    cout << "5. Exit" << endl;
    cout << "Select an option: ";
    cin >> choice;
    return choice;
}

void mainLoop(int option) {
    switch (option) {
        case 1: writeFile(); break;
        case 2: readFile(); break;
        case 3: {
            int x, y;
            cout << "Enter two integers: ";
            cin >> x >> y;
            firstCalculation(x, y);
            break;
        }
        case 4: {
            int x, y;
            cout << "Enter two integers: ";
            cin >> x >> y;
            secondCalculation(x, y);
            break;
        }
        case 5: cout << "Exiting program." << endl; break;
        default: cout << "Invalid selection. Try again." << endl;
    }
}