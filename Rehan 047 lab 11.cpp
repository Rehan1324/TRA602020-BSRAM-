// LAB TASK:

#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    string address;

public:
    Person(string n, string addr) : name(n), address(addr) {}

    void showPerson() {
        cout << "Name          : " << name << endl;
        cout << "Address       : " << address << endl;
    }
};

class Employee : public Person {
protected:
    int empID;

public:
    Employee(string n, string addr, int id)
        : Person(n, addr), empID(id) {}

    void showEmployee() {
        showPerson();
        cout << "Employee ID   : " << empID << endl;
    }
};

class Manager : public Employee {
private:
    string qualification;

public:
    Manager(string n, string addr, int id, string qual)
        : Employee(n, addr, id), qualification(qual) {}

    void showManager() {
        showEmployee();
        cout << "Qualification : " << qualification << endl;
    }
};

int main() {
    Manager mgr("Sara Ahmed", "Lahore", 1042, "MBA");

    cout << "===== Manager Profile =====" << endl;
    mgr.showManager();

    cout << endl;

    Manager mgr2("Usman Ali", "Karachi", 2075, "PhD Computer Science");

    cout << "===== Manager Profile =====" << endl;
    mgr2.showManager();

    return 0;
}

//HOME TASK:

#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    string address;

public:
    Person(string n, string addr) : name(n), address(addr) {}

    void getdata() {
        cout << "Enter Name    : ";
        getline(cin, name);

        cout << "Enter Address : ";
        getline(cin, address);
    }

    void showdata() {
        cout << "Name          : " << name << endl;
        cout << "Address       : " << address << endl;
    }
};

class Qualification {
private:
    string qualification;

public:
    Qualification(string qual) : qualification(qual) {}

    void getdata() {
        cout << "Enter Qualification: ";
        getline(cin, qualification);
    }

    void showdata() {
        cout << "Qualification : " << qualification << endl;
    }
};

class Employee : public Person, public Qualification {
private:
    int empID;

public:
    Employee(string n, string addr, string qual, int id)
        : Person(n, addr), Qualification(qual), empID(id) {}

    void getdata() {
        Person::getdata();
        Qualification::getdata();

        cout << "Enter Employee ID  : ";
        cin >> empID;
        cin.ignore();
    }

    void showdata() {
        Person::showdata();
        Qualification::showdata();
        cout << "Employee ID   : " << empID << endl;
    }
};

int main() {
    Employee emp1("", "", "", 0);
    Employee emp2("", "", "", 0);

    cout << "Enter details for Employee 1" << endl;
    emp1.getdata();

    cout << endl;

    cout << "Enter details for Employee 2" << endl;
    emp2.getdata();

    cout << endl;
    cout << "---------- Employee Record ----------" << endl;
    emp1.showdata();

    cout << endl;
    cout << "---------- Employee Record ----------" << endl;
    emp2.showdata();

    return 0;
}
