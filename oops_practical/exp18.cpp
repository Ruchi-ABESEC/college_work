#include <iostream>

using namespace std;

class Engine {
public:
    void start() const {
        cout << "Engine starting...\n";
    }
};

class InheritedCar : public Engine {
public:
    void drive() const {
        start();
        cout << "Inherited Car is driving.\n";
    }
};

class ComposedCar {
private:
    Engine engine;

public:
    void drive() const {
        engine.start();
        cout << "Composed Car is driving.\n";
    }
};

int main() {
    InheritedCar car1;
    car1.drive();

    cout << "\n";

    ComposedCar car2;
    car2.drive();

    return 0;
}