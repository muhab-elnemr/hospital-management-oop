#pragma once
#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include <string>
using namespace std;

class Appointment {
public:
    int appointmentNumber;
    string patientName;
    string doctorName;

    void inputAppointment();
    void displayAppointment();
};
#endif


