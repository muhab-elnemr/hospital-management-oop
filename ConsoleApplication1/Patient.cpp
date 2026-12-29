#include "Patient.h"
#include <iostream>
using namespace std;

void Patient::inputPatient() {
    cout << "Enter Patient Name: ";
    cin.ignore();
    getline(cin, patientName);

    cout << "Enter Patient ID: ";
    while (!(cin >> patientId)) {
        cout << "Invalid input. Please enter a valid integer for Patient ID.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter Patient ID: ";
    }

    cout << "Enter Patient Age: ";
    while (!(cin >> patientAge)) {
        cout << "Invalid input. Please enter a valid integer for Patient Age.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter Patient Age: ";
    }
}

void Patient::displayPatient() {
    cout << "Patient Name: " << patientName << ", ID: " << patientId << ", Age: " << patientAge << endl;
}