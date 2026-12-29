#pragma once
#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Patient.h"
#include "Doctor.h"
#include "Appointment.h"

const int maxPatients = 50;
const int maxDoctors = 50;
const int maxAppointments = 50;

class Hospital {
private:
    Patient patients[maxPatients];
    Doctor doctors[maxDoctors];
    Appointment appointments[maxAppointments];

    int patientCount;
    int doctorCount;
    int appointmentCount;

public:
    Hospital();
    void addPatient();
    void viewPatients();
    void addDoctor();
    void viewDoctors();
    void addAppointment();
    void viewAppointments();
    void searchPatientById();
    void searchDoctorById();
    void menu();
};
#endif

