//Home Task

#include <iostream>
#include <string>
using namespace std;

class AIModel {
public:
    string modelName;
    string version;
    string algorithm;
    float accuracy;
    bool isDeployed;
};

int main() {
    AIModel m1, m2, m3;

    m1.modelName = "ResNet-50";
    m1.version = "v2.1";
    m1.algorithm = "CNN";
    m1.accuracy = 0.91;
    m1.isDeployed = true;

    m2.modelName = "SVM-Classifier";
    m2.version = "v1.0";
    m2.algorithm = "SVM";
    m2.accuracy = 0.78;
    m2.isDeployed = false;

    m3.modelName = "YOLOv5";
    m3.version = "v3.0";
    m3.algorithm = "CNN";
    m3.accuracy = 0.95;
    m3.isDeployed = true;

    cout << boolalpha;

    cout << "=== AI Model Card ===" << endl;
    cout << "Name       : " << m1.modelName << endl;
    cout << "Version    : " << m1.version << endl;
    cout << "Algorithm  : " << m1.algorithm << endl;
    cout << "Accuracy   : " << m1.accuracy << endl;
    cout << "Deployed   : " << m1.isDeployed << endl << endl;

    cout << "=== AI Model Card ===" << endl;
    cout << "Name       : " << m2.modelName << endl;
    cout << "Version    : " << m2.version << endl;
    cout << "Algorithm  : " << m2.algorithm << endl;
    cout << "Accuracy   : " << m2.accuracy << endl;
    cout << "Deployed   : " << m2.isDeployed << endl << endl;

    cout << "=== AI Model Card ===" << endl;
    cout << "Name       : " << m3.modelName << endl;
    cout << "Version    : " << m3.version << endl;
    cout << "Algorithm  : " << m3.algorithm << endl;
    cout << "Accuracy   : " << m3.accuracy << endl;
    cout << "Deployed   : " << m3.isDeployed << endl;

    return 0;
}


