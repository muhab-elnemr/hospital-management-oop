#pragma once
#ifndef DOCTOR_H
#define DOCTOR_H

#include <string>
using namespace std;

class Doctor {
public:
    string doctorName;
    int doctorId;

    void inputDoctor();
    void displayDoctor();
};
#endif

