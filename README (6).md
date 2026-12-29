# Hospital management (OOP)

A console C++ program that manages patients, doctors and appointments, written as an object-oriented programming project.

The classes are `Patient`, `Doctor`, `Appointment` and `Hospital`. `Hospital` holds fixed-size arrays of the other three plus the counts, and runs the menu loop. The menu lets you add and view patients, add and view doctors, book and view appointments, and search for a patient or a doctor by ID. Input is validated, and adding past the array limit reports that the list is full instead of overflowing.

## Files

- `ConsoleApplication1.sln` - the Visual Studio solution.
- `ConsoleApplication1/ConsoleApplication1.cpp` - `main`, which creates the `Hospital` object and starts its menu.
- `ConsoleApplication1/Hospital.h`, `Hospital.cpp` - the collection class and the menu.
- `ConsoleApplication1/Patient.h`, `Patient.cpp` - patient data and input/display.
- `ConsoleApplication1/Doctor.h`, `Doctor.cpp` - doctor data and input/display.
- `ConsoleApplication1/Appointment.h`, `Appointment.cpp` - appointments linking a patient and a doctor.
- `ConsoleApplication1/ConsoleApplication1.vcxproj` and `.filters` - the project files.

## Building

Open `ConsoleApplication1.sln` in Visual Studio and build it. It is a console project with no external dependencies.
