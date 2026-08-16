//lab Task

//Task 1:

#include <iostream>
#include <fstream>
#include <limits>
using namespace std;

struct SensorData
{
    int sensorID;
    float temperature;
    float distance;
    string timestamp;
};

int main()
{
    SensorData sensors[3];

    ofstream outFile("sensor_log.txt");

    for (int i = 0; i < 3; i++)
    {
        cout << "\nSensor " << i + 1 << endl;

        cout << "Sensor ID: ";
        cin >> sensors[i].sensorID;

        cout << "Temperature: ";
        cin >> sensors[i].temperature;

        cout << "Distance (cm): ";
        cin >> sensors[i].distance;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Timestamp: ";
        getline(cin, sensors[i].timestamp);

        outFile << sensors[i].sensorID << " "
                << sensors[i].temperature << " "
                << sensors[i].distance << " "
                << sensors[i].timestamp << endl;
    }

    outFile.close();

    ifstream inFile("sensor_log.txt");

    cout << "\n\nSensor Log Data:\n";

    while (inFile >> sensors[0].sensorID
                  >> sensors[0].temperature
                  >> sensors[0].distance)
    {
        inFile.ignore();
        getline(inFile, sensors[0].timestamp);

        cout << "ID: " << sensors[0].sensorID
             << ", Temp: " << sensors[0].temperature
             << ", Distance: " << sensors[0].distance
             << ", Timestamp: " << sensors[0].timestamp
             << endl;
    }

    inFile.close();

    return 0;
}

// Task 2

#include <iostream>
#include <fstream>
using namespace std;

struct Student
{
    int rollNo;
    string name;
    string section;
    float cgpa;
};

int main()
{
    Student s[2];

    ofstream outFile("student.txt");

    for (int i = 0; i < 2; i++)
    {
        cout << "\nEnter Student " << i + 1 << " Data\n";

        cout << "Roll No: ";
        cin >> s[i].rollNo;

        cin.ignore();

        cout << "Name: ";
        getline(cin, s[i].name);

        cout << "Section: ";
        getline(cin, s[i].section);

        cout << "CGPA: ";
        cin >> s[i].cgpa;

        outFile << s[i].rollNo << endl;
        outFile << s[i].name << endl;
        outFile << s[i].section << endl;
        outFile << s[i].cgpa << endl;
    }

    outFile.close();

    ofstream appendFile("student.txt", ios::app);
    appendFile << "Total students: 2" << endl;
    appendFile.close();

    ifstream inFile("student.txt");

    cout << "\n========== STUDENT RECORDS ==========\n";

    while (inFile >> s[0].rollNo)
    {
        inFile.ignore();
        getline(inFile, s[0].name);

        if (s[0].name == "Total students: 2")
        {
            cout << s[0].name << endl;
            break;
        }

        getline(inFile, s[0].section);
        inFile >> s[0].cgpa;
        inFile.ignore();

        cout << "Roll No : " << s[0].rollNo << endl;
        cout << "Name    : " << s[0].name << endl;
        cout << "Section : " << s[0].section << endl;
        cout << "CGPA    : " << s[0].cgpa << endl;
        cout << "--------------------------\n";
    }

    inFile.close();

    return 0;
}

// Task 3

#include <iostream>
#include <fstream>
using namespace std;

struct Account
{
    string name;
    int accountNumber;
    float *deposits;
    float balance;
};

int main()
{
    const int SIZE = 5;
    const int DAYS = 30;

    Account acc[SIZE];

    ofstream fout("details.txt");

    for(int i = 0; i < SIZE; i++)
    {
        cout << "\nEnter Name: ";
        cin >> acc[i].name;

        cout << "Enter Account Number: ";
        cin >> acc[i].accountNumber;

        acc[i].deposits = new float[DAYS];

        cout << "Enter 30 Deposits:\n";
        for(int j = 0; j < DAYS; j++)
        {
            cin >> acc[i].deposits[j];
        }

        cout << "Enter Current Balance: ";
        cin >> acc[i].balance;

        fout << acc[i].name << endl;
        fout << acc[i].accountNumber << endl;

        for(int j = 0; j < DAYS; j++)
        {
            fout << acc[i].deposits[j] << " ";
        }

        fout << endl;
        fout << acc[i].balance << endl;
    }

    fout.close();

    ifstream fin("details.txt");

    cout << "\nAccounts With Balance Greater Than 50000\n";

    for(int i = 0; i < SIZE; i++)
    {
        string name;
        int accNo;
        float balance;
        float dep[DAYS];

        fin >> name;
        fin >> accNo;

        for(int j = 0; j < DAYS; j++)
        {
            fin >> dep[j];
        }

        fin >> balance;

        if(balance > 50000)
        {
            cout << "\nName: " << name;
            cout << "\nAccount Number: " << accNo;
            cout << "\nBalance: " << balance << endl;
        }
    }

    fin.close();

    for(int i = 0; i < SIZE; i++)
    {
        delete[] acc[i].deposits;
    }

    return 0;
}

//Home Task:

//Task 1

#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

struct Waypoint
{
    int id;
    float x, y, z;
    int timestamp;
};

int main()
{
    const int N = 10;
    Waypoint wp[N];

    ofstream file("path_log.csv");
    file << "ID,X,Y,Z,Timestamp\n";

    for(int i = 0; i < N; i++)
    {
        wp[i].id = i + 1;
        wp[i].x = i * 15;
        wp[i].y = i * 10;
        wp[i].z = i * 5;
        wp[i].timestamp = i * 2;

        file << wp[i].id << ","
             << wp[i].x << ","
             << wp[i].y << ","
             << wp[i].z << ","
             << wp[i].timestamp << "\n";
    }

    file.close();

    float totalDistance = 0;

    for(int i = 1; i < N; i++)
    {
        float dx = wp[i].x - wp[i-1].x;
        float dy = wp[i].y - wp[i-1].y;
        float dz = wp[i].z - wp[i-1].z;

        totalDistance += sqrt(dx*dx + dy*dy + dz*dz);
    }

    float totalTime = wp[N-1].timestamp - wp[0].timestamp;
    float avgSpeed = totalDistance / totalTime;

    cout << "Unsafe Waypoints:\n";
    for(int i = 0; i < N; i++)
    {
        if(wp[i].x > 100)
        {
            cout << "Waypoint " << wp[i].id << " OUTSIDE SAFE ZONE\n";
        }
    }

    ofstream appendFile("path_log.csv", ios::app);

    appendFile << "\nSummary\n";
    appendFile << "Total Distance," << totalDistance << "\n";
    appendFile << "Average Speed," << avgSpeed << "\n";

    appendFile.close();

    cout << "\nTotal Distance = " << totalDistance;
    cout << "\nAverage Speed = " << avgSpeed << endl;

    return 0;
}

//Task 2

#include <iostream>
#include <fstream>
using namespace std;

struct Layer
{
    int neurons;
    float weights[10];
    float bias;
};

int main()
{
    Layer *layers = new Layer[3];

    for(int i = 0; i < 3; i++)
    {
        layers[i].neurons = 10;

        for(int j = 0; j < 10; j++)
        {
            layers[i].weights[j] = (i + 1) * 0.1f * (j + 1);
        }

        layers[i].bias = 0.5f * (i + 1);
    }

    ofstream out("model_weights.bin", ios::binary);

    out.write((char*)layers, sizeof(Layer) * 3);

    out.close();

    Layer *loaded = new Layer[3];

    ifstream in("model_weights.bin", ios::binary);

    in.read((char*)loaded, sizeof(Layer) * 3);

    in.close();

    cout << "Loaded Neural Network:\n";

    for(int i = 0; i < 3; i++)
    {
        cout << "\nLayer " << i + 1 << endl;
        cout << "Bias: " << loaded[i].bias << endl;

        cout << "Weights: ";

        for(int j = 0; j < 10; j++)
        {
            cout << loaded[i].weights[j] << " ";
        }

        cout << endl;
    }

    delete[] layers;
    delete[] loaded;

    return 0;
}

//Task 3

#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

struct Robot
{
    int id;
    float temperature;
    int battery;
};

int main()
{
    Robot robots[3] =
    {
        {1, 35.5, 80},
        {2, 42.0, 15},
        {3, 37.8, 60}
    };

    for(int i = 0; i < 3; i++)
    {
        string filename = "robot" + to_string(i + 1) + "_log.txt";

        ofstream file(filename);

        file << robots[i].id << endl;

        for(int j = 0; j < 5; j++)
        {
            file << robots[i].temperature + j << " "
                 << robots[i].battery - j * 2 << endl;
        }

        file.close();
    }

    ofstream fleet("fleet_log.txt");

    fleet << "Merged Fleet Log\n\n";

    for(int i = 0; i < 3; i++)
    {
        string filename = "robot" + to_string(i + 1) + "_log.txt";

        ifstream file(filename);

        int id;
        file >> id;

        fleet << "Robot ID: " << id << endl;

        for(int j = 0; j < 5; j++)
        {
            float temp;
            int battery;

            file >> temp >> battery;

            fleet << "Temp: " << temp
                  << " Battery: " << battery;

            if(battery < 20)
            {
                fleet << " CRITICAL";
            }

            fleet << endl;
        }

        fleet << endl;

        file.close();
    }

    fleet.close();

    remove("robot1_log.txt");
    remove("robot2_log.txt");
    remove("robot3_log.txt");

    cout << "Fleet log created successfully.\n";
    cout << "Individual robot logs deleted.\n";

    return 0;
}