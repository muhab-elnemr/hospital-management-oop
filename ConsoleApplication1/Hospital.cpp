#include "Hospital.h"
#include <iostream>
using namespace std;

Hospital::Hospital() : patientCount(0), doctorCount(0), appointmentCount(0) {}

void Hospital::addPatient() {
    if (patientCount < maxPatients) {
        patients[patientCount].inputPatient();
        patientCount++;
        cout << "Patient added successfully!\n";
    }
    else {
        cout << "Patient list is full!\n";
    }
}

void Hospital::viewPatients() {
    cout << "\n--- Patient List ---\n";
    for (int i = 0; i < patientCount; i++) {
        patients[i].displayPatient();
    }
}

void Hospital::addDoctor() {
    if (doctorCount < maxDoctors) {
        doctors[doctorCount].inputDoctor();
        doctorCount++;
        cout << "Doctor added successfully!\n";
    }
    else {
        cout << "Doctor list is full!\n";
    }
}

void Hospital::viewDoctors() {
    cout << "\n--- Doctor List ---\n";
    for (int i = 0; i < doctorCount; i++) {
        doctors[i].displayDoctor();
    }
}

void Hospital::addAppointment() {
    if (appointmentCount < maxAppointments) {
        appointments[appointmentCount].inputAppointment();
        appointmentCount++;
        cout << "Appointment booked successfully!\n";
    }
    else {
        cout << "Appointment list is full!\n";
    }
}

void Hospital::viewAppointments() {
    cout << "\n--- Appointment List ---\n";
    for (int i = 0; i < appointmentCount; i++) {
        appointments[i].displayAppointment();
    }
}

void Hospital::searchPatientById() {
    int searchId;
    cout << "Enter Patient ID to search: ";
    while (!(cin >> searchId)) {
        cout << "Invalid input. Please enter again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    bool found = false;
    for (int i = 0; i < patientCount; i++) {
        if (patients[i].patientId == searchId) {
            patients[i].displayPatient();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Patient with ID " << searchId << " not found.\n";
    }
}

void Hospital::searchDoctorById() {
    int searchId;
    cout << "Enter Doctor ID to search: ";
    while (!(cin >> searchId)) {
        cout << "Invalid input. Please enter again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    bool found = false;
    for (int i = 0; i < doctorCount; i++) {
        if (doctors[i].doctorId == searchId) {
            doctors[i].displayDoctor();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Doctor with ID " << searchId << " not found.\n";
    }
}

void Hospital::menu() {
    for (int x = 1;;) {
        int userChoice;
        cout << "\n--- ECU Hospital System ---\n";
        cout << "1. Add Patient\n2. View Patients\n";
        cout << "3. Add Doctor\n4. View Doctors\n";
        cout << "5. Book Appointment\n6. View Appointments\n";
        cout << "7. Search Patient by ID\n8. Search Doctor by ID\n9. Exit\n";
        cout << "Enter your choice: ";

        while (!(cin >> userChoice)) {
            cout << "Invalid input. Please enter again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (userChoice) {
        case 1:
            addPatient();
            break;
        case 2:
            viewPatients();
            break;
        case 3:
            addDoctor();
            break;
        case 4:
            viewDoctors();
            break;
        case 5:
            addAppointment();
            break;
        case 6:
            viewAppointments();
            break;
        case 7:
            searchPatientById();
            break;
        case 8:
            searchDoctorById();
            break;
        case 9:
            cout << "Exiting program. Thank you!\n";
            return;
        default:
            cout << "Invalid choice! Please try again.\n";
        }
    }
}
