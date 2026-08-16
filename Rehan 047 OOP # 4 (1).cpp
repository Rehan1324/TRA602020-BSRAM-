//Task 1
#include <iostream>
using namespace std;

struct Result {
    int marks;
    char grade;
};

struct Record {
    int rollNo;
    Result res;
};

int main() {
    Record student;

    cout << "Enter Roll Number: ";
    cin >> student.rollNo;

    cout << "Enter Marks: ";
    cin >> student.res.marks;

    cout << "Enter Grade: ";
    cin >> student.res.grade;

    cout << "\n--- Student Record ---\n";
    cout << "Roll No: " << student.rollNo << endl;
    cout << "Marks: " << student.res.marks << endl;
    cout << "Grade: " << student.res.grade << endl;

    return 0;
}

//Task 2
#include <iostream>
using namespace std;

struct Data {
    string name;
    string color;
};

struct Car {
    int model;
    int topSpeed;
    int gears;
    Data d;
};

int main() {
    Car c;

    cout << "Enter Car Name: ";
    cin >> c.d.name;

    cout << "Enter Car Color: ";
    cin >> c.d.color;

    cout << "Enter Model: ";
    cin >> c.model;

    cout << "Enter Top Speed: ";
    cin >> c.topSpeed;

    cout << "Enter Number of Gears: ";
    cin >> c.gears;

    if (c.topSpeed > 200 && c.gears > 4) {
        cout << "\n--- Car Details ---\n";
        cout << "Name: " << c.d.name << endl;
        cout << "Color: " << c.d.color << endl;
        cout << "Model: " << c.model << endl;
        cout << "Top Speed: " << c.topSpeed << endl;
        cout << "Gears: " << c.gears << endl;
    } else {
        cout << "\nYour car is not suitable for the race.\n";
    }

    return 0;
}

//Task 3
#include <iostream>
using namespace std;

struct Complex {
    float real;
    float imag;
};

Complex addition(Complex a, Complex b) {
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

Complex subtract(Complex a, Complex b) {
    Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

Complex multiply(Complex a, Complex b) {
    Complex result;
    result.real = (a.real * b.real) - (a.imag * b.imag);
    result.imag = (a.real * b.imag) + (a.imag * b.real);
    return result;
}

void display(Complex c) {
    cout << c.real << " + " << c.imag << "i" << endl;
}

int main() {
    Complex c1, c2, res;

    cout << "Enter first complex number:\n";
    cout << "Real: ";
    cin >> c1.real;
    cout << "Imaginary: ";
    cin >> c1.imag;

    cout << "\nEnter second complex number:\n";
    cout << "Real: ";
    cin >> c2.real;
    cout << "Imaginary: ";
    cin >> c2.imag;

    cout << "\nAddition: ";
    res = addition(c1, c2);
    display(res);

    cout << "Subtraction: ";
    res = subtract(c1, c2);
    display(res);

    cout << "Multiplication: ";
    res = multiply(c1, c2);
    display(res);

    return 0;
}

//Task 4
#include<iostream>
#include<string>
using namespace std;

struct Author {
    string name;
    string nationality;
};

struct Book {
    string title;
    string ISBN;
    double price;
    int pubYear;
    Author a;
};

int main() {
    Book library[3];

    for(int i = 0; i < 3; i++) {
        cout << "\n--- Enter details for Book " << i+1 << " ---" << endl;

        cout << "Enter title: ";
        cin.ignore();
        getline(cin, library[i].title);

        cout << "Enter ISBN: ";
        getline(cin, library[i].ISBN);

        cout << "Enter price: ";
        cin >> library[i].price;

        cout << "Enter publication year: ";
        cin >> library[i].pubYear;

        cout << "Enter author name: ";
        cin.ignore();
        getline(cin, library[i].a.name);

        cout << "Enter author nationality: ";
        getline(cin, library[i].a.nationality);
    }

    cout << "\nBooks published after 2015:\n";

    for(int i = 0; i < 3; i++) {
        if(library[i].pubYear > 2015) {
            cout << "Title: " << library[i].title
                 << " | Year: " << library[i].pubYear
                 << " | Author: " << library[i].a.name << endl;
        }
    }

    return 0;
}

//Task 5
#include<iostream>
#include<string>
using namespace std;

struct Student {
    string name;
    string rollNo;
    float marks[3];
    float gpa;
};

void calculateGPA(Student &s) {
    float avg = (s.marks[0] + s.marks[1] + s.marks[2]) / 3.0;
    s.gpa = avg / 25.0;

    if(s.gpa > 4.0)
        s.gpa = 4.0;
}

void displayStudent(Student s) {
    cout << "\nStudent Details:\n";
    cout << "Name        : " << s.name << endl;
    cout << "Roll No     : " << s.rollNo << endl;
    cout << "Marks       : " << s.marks[0] << "  " << s.marks[1] << "  " << s.marks[2] << endl;
    cout << "GPA         : " << s.gpa << " / 4.0\n";
}

int main() {
    Student students[2];

    for(int i = 0; i < 2; i++) {
        cout << "\n--- Student " << i+1 << " ---\n";

        cin.ignore();

        cout << "Enter name: ";
        getline(cin, students[i].name);

        cout << "Enter roll number: ";
        getline(cin, students[i].rollNo);

        for(int j = 0; j < 3; j++) {
            cout << "Enter marks for Subject " << j+1 << ": ";
            cin >> students[i].marks[j];
        }

        calculateGPA(students[i]);
        displayStudent(students[i]);
    }

    return 0;
}

//Task 6
#include<iostream>
#include<string>
using namespace std;

struct Account {
    string accountNumber;
    string holderName;
    double balance;
};

Account createAccount() {
    Account acc;

    cout << "=== Create New Account ===\n";

    cout << "Enter account number: ";
    getline(cin, acc.accountNumber);

    cout << "Enter account holder name: ";
    getline(cin, acc.holderName);

    cout << "Enter initial balance: ";
    cin >> acc.balance;

    return acc;
}

void deposit(Account &acc, double amount) {
    acc.balance += amount;

    cout << "\n=== Deposit Receipt ===\n";
    cout << "Account  : " << acc.accountNumber << endl;
    cout << "Holder   : " << acc.holderName << endl;
    cout << "Deposited: Rs. " << amount << endl;
    cout << "Balance  : Rs. " << acc.balance << endl;
}

bool withdraw(Account &acc, double amount) {
    if(amount <= acc.balance) {
        acc.balance -= amount;
        cout << "\nWithdrawal successful!\n";
        cout << "Balance after withdrawal: Rs. " << acc.balance << endl;
        return true;
    } else {
        cout << "\nInsufficient funds!\n";
        cout << "Required: Rs. " << amount << " | Available: Rs. " << acc.balance << endl;
        return false;
    }
}

int main() {
    Account myAcc = createAccount();

    deposit(myAcc, 5000);

    withdraw(myAcc, 2000);

    withdraw(myAcc, 10000);

    cout << "\nFinal Balance: Rs. " << myAcc.balance << endl;

    return 0;
}

//Home Task
//Task 1
#include<iostream>
#include<string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct PhoneBook {
    string name;
    string city;
    string phone;
    Date d;
};

int main() {
    PhoneBook p;

    cout << "Enter name: ";
    getline(cin, p.name);

    cout << "Enter city: ";
    getline(cin, p.city);

    cout << "Enter phone number: ";
    getline(cin, p.phone);

    cout << "Enter date (day month year): ";
    cin >> p.d.day >> p.d.month >> p.d.year;

    cout << "\n--- Phonebook Details ---\n";
    cout << "Name   : " << p.name << endl;
    cout << "City   : " << p.city << endl;
    cout << "Phone  : " << p.phone << endl;
    cout << "Date   : " << p.d.day << "/" << p.d.month << "/" << p.d.year << endl;

    return 0;
}

//Task 2
#include<iostream>
using namespace std;

struct Parameters {
    float length;
    float width;
};

struct Result {
    float area;
    float perimeter;
};

struct Rectangle {
    Parameters p;
    Result r;
};

int main() {
    Rectangle rec;

    cout << "Enter length: ";
    cin >> rec.p.length;

    cout << "Enter width: ";
    cin >> rec.p.width;

    rec.r.area = rec.p.length * rec.p.width;
    rec.r.perimeter = 2 * (rec.p.length + rec.p.width);

    cout << "\n--- Result ---\n";
    cout << "Area      : " << rec.r.area << endl;
    cout << "Perimeter : " << rec.r.perimeter << endl;

    return 0;
}

//Task 3
#include<iostream>
#include<string>
using namespace std;

struct Instructor {
    string name;
    string department;
};

struct Course {
    string courseCode;
    string courseName;
    int creditHours;
    int maxSeats;
    int enrolledStudents;
    Instructor ins;
};

bool enrollStudent(Course &c) {
    if(c.enrolledStudents < c.maxSeats) {
        c.enrolledStudents++;
        return true;
    } else {
        cout << "Course Full!" << endl;
        return false;
    }
}

void displayCourse(Course c) {
    cout << "\nCode        : " << c.courseCode << endl;
    cout << "Name        : " << c.courseName << endl;
    cout << "Credit Hours: " << c.creditHours << endl;
    cout << "Instructor  : " << c.ins.name << " (" << c.ins.department << " Department)" << endl;
    cout << "Seats       : " << c.enrolledStudents << " / " << c.maxSeats
         << " (" << c.maxSeats - c.enrolledStudents << " remaining)" << endl;
}

int main() {
    Course c1, c2;

    c1.courseCode = "CS-301";
    c1.courseName = "Object Oriented Programming";
    c1.creditHours = 3;
    c1.maxSeats = 2;
    c1.enrolledStudents = 0;
    c1.ins = {"Miss Eisha Nawaz", "CS"};

    c2.courseCode = "CS-302";
    c2.courseName = "Data Structures";
    c2.creditHours = 3;
    c2.maxSeats = 30;
    c2.enrolledStudents = 0;
    c2.ins = {"Mr. Ali Hassan", "CS"};

    for(int i = 1; i <= 3; i++) {
        cout << "Enrolling student " << i << " in OOP... ";
        if(enrollStudent(c1))
            cout << "Success!" << endl;
    }

    displayCourse(c1);
    displayCourse(c2);

    return 0;
}

//Task 4
#include<iostream>
#include<string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Doctor {
    string name;
    string specialization;
};

struct Patient {
    string patientID;
    string name;
    int age;
    Date admissionDate;
    Doctor assignedDoctor;
    double dailyCharge;
};

double calculateBill(Patient p, int days) {
    return p.dailyCharge * days;
}

void displayPatientReport(Patient p, int days) {
    cout << "======= HOSPITAL BILL =======" << endl;
    cout << "Patient ID   : " << p.patientID << endl;
    cout << "Name         : " << p.name << endl;
    cout << "Age          : " << p.age << endl;
    cout << "Admission    : " << p.admissionDate.day << " / "
         << p.admissionDate.month << " / "
         << p.admissionDate.year << endl;
    cout << "Doctor       : " << p.assignedDoctor.name << endl;
    cout << "Specialization: " << p.assignedDoctor.specialization << endl;
    cout << "-----------------------------" << endl;
    cout << "Days Admitted: " << days << endl;
    cout << "Daily Charge  : Rs. " << p.dailyCharge << endl;
    cout << "TOTAL BILL    : Rs. " << calculateBill(p, days) << endl;
    cout << "=============================" << endl;
}

int main() {
    Patient p1, p2;

    p1.patientID = "HOS-2024-001";
    p1.name = "Hamza Iqbal";
    p1.age = 45;
    p1.admissionDate = {10, 3, 2024};
    p1.assignedDoctor = {"Dr. Asim Raza", "Cardiology"};
    p1.dailyCharge = 3500;

    p2.patientID = "HOS-2024-002";
    p2.name = "Fatima Zahra";
    p2.age = 30;
    p2.admissionDate = {15, 3, 2024};
    p2.assignedDoctor = {"Dr. Nadia Khan", "Orthopedics"};
    p2.dailyCharge = 2800;

    displayPatientReport(p1, 5);
    displayPatientReport(p2, 3);

    return 0;
}
