#include <iostream>

using namespace std;

class Shape {
public:
    virtual void calculateArea() const {
        cout << "Area of generic shape is undefined.\n";
    }
    
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;
    
public:
    Circle(double r) : radius(r) {}
    
    void calculateArea() const override {
        cout << "Area of Circle: " << 3.14159 * radius * radius << "\n";
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;
    
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    
    void calculateArea() const override {
        cout << "Area of Rectangle: " << length * width << "\n";
    }
};

int main() {
    Shape* shapePtr;
    
    Circle circle(5.0);
    Rectangle rectangle(4.0, 6.0);
    
    shapePtr = &circle;
    shapePtr->calculateArea();
    
    shapePtr = &rectangle;
    shapePtr->calculateArea();
    
    return 0;
}