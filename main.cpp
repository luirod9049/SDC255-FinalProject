#include <iostream>
#include "menuModules.h"
using namespace std;

int main() {
    int option = 0;
    // Loops until the user selects option 5
    while (option != 5) {
        option = menu();
        mainLoop(option);
    }
    return 0;
}