// Lab Task:

#include <iostream>
#include <string>
using namespace std;

const float PI = 3.14159f;

class Shape {
protected:
    string shapeName;

public:
    Shape(string name) {
        shapeName = name;
    }

    float calculateArea() {
        return 0.0f;
    }

    void describe() {
        cout << "I am a Shape called: " << shapeName << endl;
    }
};

class Rectangle : public Shape {
private:
    float length;
    float width;

public:
    Rectangle(string name, float l, float w) : Shape(name) {
        length = l;
        width = w;
    }

    float calculateArea() {
        return length * width;
    }

    void describe() {
        Shape::describe();
        cout << "Type: Rectangle | Length: " << length;
        cout << " | Width: " << width << endl;
    }
};

class Circle : public Shape {
private:
    float radius;

public:
    Circle(string name, float r) : Shape(name) {
        radius = r;
    }

    float calculateArea() {
        return PI * radius * radius;
    }

    void describe() {
        Shape::describe();
        cout << "Type: Circle | Radius: " << radius << endl;
    }
};

int main() {
    string rectangleName, circleName;
    float length, width, radius;

    cout << "Enter Rectangle name: ";
    cin >> rectangleName;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    cout << "Enter Circle name: ";
    cin >> circleName;

    cout << "Enter radius: ";
    cin >> radius;

    Rectangle r(rectangleName, length, width);
    Circle c(circleName, radius);

    cout << endl;

    r.describe();
    cout << "Area: " << r.calculateArea() << endl;

    cout << endl;

    c.describe();
    cout << "Area: " << c.calculateArea() << endl;

    return 0;

}

//Home Task:

#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string name;
    string species;

public:
    Animal(string n, string s) {
        name = n;
        species = s;
    }

    void sound() {
        cout << "Generic animal sound" << endl;
    }

    void describe() {
        cout << "Name: " << name << " | Species: " << species << endl;
    }
};

class Cat : public Animal {
private:
    string breed;

public:
    Cat(string n, string s, string b) : Animal(n, s) {
        breed = b;
    }

    void sound() {
        cout << "Meow! Meow!" << endl;
    }

    void describe() {
        Animal::describe();
        cout << "Breed: " << breed << endl;
    }
};

class Dog : public Animal {
private:
    string breed;

public:
    Dog(string n, string s, string b) : Animal(n, s) {
        breed = b;
    }

    void sound() {
        cout << "Woof! Woof!" << endl;
    }

    void describe() {
        Animal::describe();
        cout << "Breed: " << breed << endl;
    }
};

class GuardDog : public Dog {
private:
    int trainingLevel;

public:
    GuardDog(string n, string s, string b, int level)
        : Dog(n, s, b) {
        trainingLevel = level;
    }

    void sound() {
        cout << "WOOF! WOOF! STAY BACK!" << endl;
    }

    void describe() {
        Dog::describe();
        cout << "Training Level: " << trainingLevel << endl;
    }
};

int main() {
    string catName, catSpecies, catBreed;
    string dogName, dogSpecies, dogBreed;
    string guardName, guardSpecies, guardBreed;
    int level;

    cout << "Enter Cat Name: ";
    cin >> catName;
    cout << "Enter Cat Species: ";
    cin >> catSpecies;
    cout << "Enter Cat Breed: ";
    cin >> catBreed;

    cout << "Enter Dog Name: ";
    cin >> dogName;
    cout << "Enter Dog Species: ";
    cin >> dogSpecies;
    cout << "Enter Dog Breed: ";
    cin >> dogBreed;

    cout << "Enter Guard Dog Name: ";
    cin >> guardName;
    cout << "Enter Guard Dog Species: ";
    cin >> guardSpecies;
    cout << "Enter Guard Dog Breed: ";
    cin >> guardBreed;
    cout << "Enter Training Level: ";
    cin >> level;

    Cat cat(catName, catSpecies, catBreed);
    Dog dog(dogName, dogSpecies, dogBreed);
    GuardDog guardDog(guardName, guardSpecies, guardBreed, level);

    cout << "\n=== Cat ===" << endl;
    cat.describe();
    cout << "Sound: ";
    cat.sound();

    cout << "\n=== Dog ===" << endl;
    dog.describe();
    cout << "Sound: ";
    dog.sound();

    cout << "\n=== Guard Dog ===" << endl;
    guardDog.describe();
    cout << "Sound: ";
    guardDog.sound();

    cout << "\nBase Dog sound via scope resolution: ";
    guardDog.Dog::sound();

    return 0;
}
