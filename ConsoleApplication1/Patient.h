#pragma once
#ifndef PATIENT_H
#define PATIENT_H

#include <string>
using namespace std;

class Patient {
public:
    string patientName;
    int patientId;
    int patientAge;

    void inputPatient();
    void displayPatient();
};
#endif


