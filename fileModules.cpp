#include <iostream>
#include <fstream>
#include "fileModules.h"
using namespace std;

void writeFile() {
    ofstream outFile("data.txt"); 
    if (!outFile) {
        cout << "Error opening file for writing." << endl;
        return;
    }
    outFile << "Hello, this data was written to the file." << endl;
    outFile.close();
    cout << "File written successfully." << endl;
}

void readFile() {
    ifstream inFile("data.txt");
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
        return;
    }
    char ch;
    cout << "\n--- Reading File ---" << endl;
    while (inFile.get(ch)) { 
        cout << ch;
    }
    inFile.close();
    cout << "--------------------" << endl;
}