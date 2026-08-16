//lab Task

//Task 1:

#include <iostream>
using namespace std;

struct Book {
    int bookId;
    float price;
    int pages;
};

int main() {
    Book b1, b2;
    Book *ptr;

    cout << "Enter Book ID: ";
    cin >> b1.bookId;
    cout << "Enter Price: ";
    cin >> b1.price;
    cout << "Enter Number of Pages: ";
    cin >> b1.pages;

    int choice;
    cout << "\nEnter 1 to find most costly book price";
    cout << "\nEnter 2 to enter data again: ";
    cin >> choice;

    if (choice == 1) {
        ptr = &b1;
        cout << "\nPrice of the book (most costly): " << ptr->price << endl;
    }
    else if (choice == 2) {
        cout << "\nEnter Book ID again: ";
        cin >> b2.bookId;
        cout << "Enter Price again: ";
        cin >> b2.price;
        cout << "Enter Number of Pages again: ";
        cin >> b2.pages;

        cout << "\nSecond Entered Data:";
        cout << "\nBook ID: " << b2.bookId;
        cout << "\nPrice: " << b2.price;
        cout << "\nPages: " << b2.pages << endl;
    }
    else {
        cout << "Invalid choice!";
    }

    return 0;
}


//Task 2:

#include<iostream>
using namespace std;

struct Citizen {
    long long cnicID;
    char name[30];
    char city[20];
    int age;
};

int main() {
    Citizen c;
    Citizen *ptr;
    ptr = &c;

    cout << "Enter CNIC ID: ";
    cin >> ptr->cnicID;
    cin.ignore();

    cout << "Enter Name: ";
    cin.getline(ptr->name, 30);

    cout << "Enter City: ";
    cin.getline(ptr->city, 20);

    cout << "Enter Age: ";
    cin >> ptr->age;

    int choice;
    cout << "\nPress 1 to update city of residence, 0 to display record: ";
    cin >> choice;
    cin.ignore();

    if (choice == 1) {
        cout << "Enter new city: ";
        cin.getline(ptr->city, 20);

        cout << "\n--- Updated NADRA Record ---\n";
        cout << "CNIC ID  : " << ptr->cnicID << endl;
        cout << "Name     : " << ptr->name << endl;
        cout << "City     : " << ptr->city << endl;
        cout << "Age      : " << ptr->age << endl;
    } else {
        cout << "\n--- Original NADRA Record ---\n";
        cout << "CNIC ID  : " << ptr->cnicID << endl;
        cout << "Name     : " << ptr->name << endl;
        cout << "City     : " << ptr->city << endl;
        cout << "Age      : " << ptr->age << endl;
    }

    return 0;
}

//Task 3:

#include<iostream>
using namespace std;

struct PetrolPump {
    char name[20];
    float pricePerLiter;
    int availableLiters;
};

void input(PetrolPump *p) {
    cout << "Enter Pump Name: ";
    cin.getline(p->name, 20);

    cout << "Enter Price per Liter: ";
    cin >> p->pricePerLiter;

    cout << "Enter Available Liters: ";
    cin >> p->availableLiters;
}

void display(PetrolPump *p) {
    cout << "\nPump Name: " << p->name << endl;
    cout << "Price: " << p->pricePerLiter << endl;
    cout << "Stock: " << p->availableLiters << " liters" << endl;
}

int main() {
    PetrolPump p;
    input(&p);
    display(&p);
    return 0;
}

//Task 4:

#include<iostream>
using namespace std;

struct Bill {
    int accountNo;
    char ownerName[30];
    int unitsConsumed;
    float ratePerUnit;
    float totalBill;
};

void inputBill(Bill *b) {
    cout << "Enter Account No   : ";
    cin >> b->accountNo;
    cin.ignore();

    cout << "Enter Owner Name   : ";
    cin.getline(b->ownerName, 30);

    cout << "Units Consumed     : ";
    cin >> b->unitsConsumed;

    cout << "Rate Per Unit (Rs) : ";
    cin >> b->ratePerUnit;
}

void calculateBill(Bill *b) {
    float base = b->unitsConsumed * b->ratePerUnit;

    if (b->unitsConsumed > 300) {
        float surcharge = base * 0.15;
        b->totalBill = base + surcharge;
    } else {
        b->totalBill = base;
    }
}

void displayBill(Bill *b) {
    float base = b->unitsConsumed * b->ratePerUnit;
    float surcharge = 0;

    if (b->unitsConsumed > 300) {
        surcharge = base * 0.15;
    }

    cout << "\n========== LESCO Bill ==========" << endl;
    cout << "Account No   : " << b->accountNo << endl;
    cout << "Owner Name   : " << b->ownerName << endl;
    cout << "Units Used   : " << b->unitsConsumed << endl;
    cout << "Rate/Unit    : Rs. " << b->ratePerUnit << endl;
    cout << "Base Amount  : Rs. " << base << endl;
    cout << "Surcharge 15%: Rs. " << surcharge << endl;
    cout << "Total Bill   : Rs. " << b->totalBill << endl;
}

int main() {
    Bill b;

    cout << "=== LESCO Billing System ===" << endl;
    inputBill(&b);
    calculateBill(&b);
    displayBill(&b);

    return 0;
}

// Home Task:

#include<iostream>
using namespace std;

struct Patient {
    int patientID;
    char name[30];
    float temperature;
    int severity;
};

Patient* mostCritical(Patient arr[], int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].severity > arr[maxIndex].severity) {
            maxIndex = i;
        }
    }
    return &arr[maxIndex];
}

Patient* findByID(Patient arr[], int n, int id) {
    for (int i = 0; i < n; i++) {
        if (arr[i].patientID == id) {
            return &arr[i];
        }
    }
    return NULL;
}

void displayPatient(Patient *p) {
    cout << "ID       : " << p->patientID << endl;
    cout << "Name     : " << p->name << endl;
    cout << "Temp     : " << p->temperature << " C" << endl;
    cout << "Severity : " << p->severity << "/10" << endl;
}

void inputPatient(Patient *p, int index) {
    cout << "\nPatient " << index + 1 << ":" << endl;

    cout << "  ID: ";
    cin >> p->patientID;
    cin.ignore();

    cout << "  Name: ";
    cin.getline(p->name, 30);

    cout << "  Temp: ";
    cin >> p->temperature;

    cout << "  Severity: ";
    cin >> p->severity;
}

int main() {
    int n;
    cout << "=== Lahore General Hospital - Emergency Triage ===" << endl;
    cout << "Enter number of patients: ";
    cin >> n;

    Patient patients[50];

    for (int i = 0; i < n; i++) {
        inputPatient(&patients[i], i);
    }

    cout << "\n--- Most Critical Patient ---" << endl;
    Patient *critical = mostCritical(patients, n);

    for (int i = 0; i < n; i++) {
        if (patients[i].severity == critical->severity) {
            cout << "??  ALERT: Immediate Attention Required!" << endl;
            displayPatient(&patients[i]);
        }
    }

    char cont = 'y';
    while (cont == 'y' || cont == 'Y') {
        int updateID;
        cout << "\nEnter Patient ID to update (0 to stop): ";
        cin >> updateID;
        if (updateID == 0) break;

        Patient *ptr = findByID(patients, n, updateID);

        if (ptr != NULL) {
            cout << "Enter new temperature: ";
            cin >> ptr->temperature;

            cout << "Enter new severity   : ";
            cin >> ptr->severity;

            cout << "\n--- Updated Record ---" << endl;
            displayPatient(ptr);

            cout << "\n--- New Most Critical Patient ---" << endl;
            Patient *newCritical = mostCritical(patients, n);

            for (int i = 0; i < n; i++) {
                if (patients[i].severity == newCritical->severity) {
                    cout << "??  ALERT: Immediate Attention Required!" << endl;
                    displayPatient(&patients[i]);
                }
            }
        } else {
            cout << "Patient not found!" << endl;
        }

        cout << "Update another patient? (y/n): ";
        cin >> cont;
    }

    cout << "\n=== Final Triage Summary ===" << endl;
    for (int i = 0; i < n; i++) {
        cout << "ID: " << patients[i].patientID
             << " | Name: " << patients[i].name
             << " | Temp: " << patients[i].temperature << " C"
             << " | Severity: " << patients[i].severity << endl;
    }

    return 0;
}


