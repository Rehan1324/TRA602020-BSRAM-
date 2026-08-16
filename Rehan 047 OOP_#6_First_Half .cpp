//TASK:

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct SensorReading {
    int sensorID;
    float temperature;
    float humidity;
    string timestamp;
};

int main() {

    SensorReading s[3];

    s[0].sensorID = 1;
    s[0].temperature = 36.5;
    s[0].humidity = 72.3;
    s[0].timestamp = "2024-01-15 08:00";

    s[1].sensorID = 2;
    s[1].temperature = 38.1;
    s[1].humidity = 68.9;
    s[1].timestamp = "2024-01-15 08:05";

    s[2].sensorID = 3;
    s[2].temperature = 35.7;
    s[2].humidity = 75.1;
    s[2].timestamp = "2024-01-15 08:10";

    ofstream fout("sensor_log.txt");

    if (!fout) {
        cout << "File could not be created." << endl;
        return 0;
    }

    for (int i = 0; i < 3; i++) {

        fout << "--- Sensor Reading " << i + 1 << " ---" << endl;
        fout << "Sensor ID   : " << s[i].sensorID << endl;
        fout << "Temperature : " << s[i].temperature << " C" << endl;
        fout << "Humidity    : " << s[i].humidity << " %" << endl;
        fout << "Timestamp   : " << s[i].timestamp << endl;
    }

    fout.close();

    cout << "File \"sensor_log.txt\" created successfully." << endl;

    ifstream fin("sensor_log.txt");

    if (!fin) {
        cout << "File could not be opened." << endl;
        return 0;
    }

    string line;

    cout << "\nReading file contents:\n" << endl;

    while (getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();

    return 0;
}
