#include "Doctor.h"
#include <iostream>
using namespace std;

void Doctor::inputDoctor() {
    cout << "Enter Doctor Name: ";
    cin.ignore();
    getline(cin, doctorName);

    cout << "Enter Doctor ID: ";
    while (!(cin >> doctorId)) {
        cout << "Invalid input. Please enter a valid integer for Doctor ID.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter Doctor ID: ";
    }
}

void Doctor::displayDoctor() {
    cout << "Doctor Name: " << doctorName << ", ID: " << doctorId << endl;
}