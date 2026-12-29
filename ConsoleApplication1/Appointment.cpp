#include "Appointment.h"
#include <iostream>
using namespace std;

void Appointment::inputAppointment() {
    cout << "Enter Patient Name: ";
    cin.ignore();
    getline(cin, patientName);

    cout << "Enter Doctor Name: ";
    getline(cin, doctorName);

    cout << "Enter Appointment Number: ";
    while (!(cin >> appointmentNumber)) {
        cout << "Invalid input. Please enter a valid integer for Appointment Number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter Appointment Number: ";
    }
}

void Appointment::displayAppointment() {
    cout << "Appointment Number: " << appointmentNumber << ", Patient Name: " << patientName << ", Doctor Name: " << doctorName << endl;
}