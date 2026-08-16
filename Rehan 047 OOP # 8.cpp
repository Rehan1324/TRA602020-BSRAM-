//Lab Task:

//Task 1:
#include <iostream>
using namespace std;

class ServoMotor {
private:
    int servoID;
    float currentAngle;
    float maxAngle;

public:
    ServoMotor() {
        servoID = 0;
        currentAngle = 0.0f;
        maxAngle = 180.0f;
        cout << "[Default Constructor] Servo-" << servoID << " initialized." << endl;
    }

    ServoMotor(int id, float angle, float maxAng)
        : servoID(id), currentAngle(angle), maxAngle(maxAng) {
        cout << "[Param Constructor] Servo-" << servoID
             << " initialized at " << currentAngle << " deg." << endl;
    }

    ~ServoMotor() {
        cout << "[Destructor] Servo-" << servoID << " powered off." << endl;
    }

    void rotate(float newAngle) {
        if (newAngle > maxAngle)
            currentAngle = maxAngle;
        else if (newAngle < 0)
            currentAngle = 0;
        else
            currentAngle = newAngle;

        cout << "Servo-" << servoID << " rotated to "
             << currentAngle << " deg." << endl;
    }

    void display() const {
        cout << "Servo[" << servoID << "] Angle: "
             << currentAngle << " / Max: "
             << maxAngle << endl;
    }
};

int main() {
    cout << "--- Creating servos ---" << endl;

    ServoMotor s1;
    ServoMotor s2(2, 30.0f, 270.0f);
    ServoMotor s3(3, 90.0f, 180.0f);

    cout << "--- Rotating servos ---" << endl;

    s1.rotate(45.0f);
    s2.rotate(300.0f);
    s3.rotate(-10.0f);

    cout << "--- Status ---" << endl;

    s1.display();
    s2.display();
    s3.display();

    cout << "--- End of main ---" << endl;

    return 0;
}


//Task 2:

#include <iostream>
#include <string>
using namespace std;

class SensorLog {
private:
    string sensorID;
    float* data;
    int capacity;
    int count;

public:
    SensorLog(string id, int cap)
        : sensorID(id), capacity(cap), count(0) {

        data = new float[capacity];

        for (int i = 0; i < capacity; i++) {
            data[i] = 0.0f;
        }

        cout << "[Constructor] Log '" << sensorID
             << "' created. Capacity: " << capacity << endl;
    }

    SensorLog(const SensorLog& other)
        : sensorID(other.sensorID + "_copy"),
          capacity(other.capacity),
          count(other.count) {

        data = new float[capacity];

        for (int i = 0; i < capacity; i++) {
            data[i] = other.data[i];
        }

        cout << "[Copy Constructor] Log '"
             << sensorID << "' cloned." << endl;
    }

    ~SensorLog() {
        delete[] data;
        cout << "[Destructor] Log '" << sensorID
             << "' memory freed." << endl;
    }

    void addReading(float val) {

        if (count >= capacity) {
            cout << "Log '" << sensorID
                 << "' full. Cannot add." << endl;
            return;
        }

        data[count] = val;
        count++;

        cout << "Log '" << sensorID
             << "' recorded: " << val << endl;
    }

    void display() const {

        cout << "Log [" << sensorID << "] ("
             << count << "/" << capacity << "): ";

        for (int i = 0; i < count; i++) {
            cout << data[i] << " ";
        }

        cout << endl;
    }
};

int main() {

    SensorLog log1("Ultrasonic-01", 4);

    log1.addReading(12.5f);
    log1.addReading(33.1f);
    log1.addReading(45.8f);
    log1.addReading(22.0f);
    log1.addReading(99.9f);

    cout << "--- Copy log ---" << endl;

    SensorLog log2(log1);

    log2.display();

    cout << "--- Display original ---" << endl;

    log1.display();

    cout << "--- Heap log ---" << endl;

    SensorLog* log3 = new SensorLog("LiDAR-01", 2);

    log3->addReading(5.0f);
    log3->display();

    delete log3;

    cout << "--- End ---" << endl;

    return 0;
}
