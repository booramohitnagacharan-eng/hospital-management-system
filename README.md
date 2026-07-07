# Hospital Management System (C)

## Overview

This is a simple **Hospital Management System** written in C. It is a
menu-driven console application that allows users to manage basic
patient records.

## Features

-   Add a new patient
-   Display all patient records
-   Search for a patient by ID
-   Exit the application

## Technologies Used

-   C Programming
-   Standard C Library (`stdio.h`)

## Project Structure

    HospitalManagementSystem/
    ├── hospital.c
    └── README.md

## Data Stored

Each patient record contains: - Patient ID - Name - Age - Disease

## Menu

    ===== HOSPITAL MANAGEMENT SYSTEM =====
    1. Add Patient
    2. Display Patients
    3. Search Patient
    4. Exit

## How to Compile

Using GCC:

``` bash
gcc hospital.c -o hospital
```

## How to Run

Windows:

``` bash
hospital.exe
```

Linux/macOS:

``` bash
./hospital
```

## Sample Usage

1.  Add a patient.
2.  Display all patient records.
3.  Search for a patient using their ID.
4.  Exit the program.

## Concepts Used

-   Structures (`struct`)
-   Arrays of structures
-   Loops
-   Switch statement
-   Conditional statements
-   Menu-driven programming

## Future Enhancements

-   Update patient details
-   Delete patient records
-   File handling for permanent storage
-   Appointment scheduling
-   Billing system
-   Doctor management

## Author

Developed as a beginner C programming project for learning data
structures, structures, and menu-driven applications.
