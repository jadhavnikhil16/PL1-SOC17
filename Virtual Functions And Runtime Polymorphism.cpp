#include <iostream>

#include <string>

#include <vector>

#include <memory>

using namespace std;

class Shape {

    protected:

    string color;

    public:

    Shape(string c = "Unknown") : color(c) {

    }

    virtual void draw() const {

        cout << "Drawing a generic shape\n";

    }

    virtual double area() const {

        return 0;

    }

    virtual double perimeter() const {

        return 0;

    }

    virtual void displayInfo() const {

        cout << "Color: " << color << "\nArea: " << area()

        << "\nPerimeter: " << perimeter() << '\n';

    }

    virtual ~Shape() = default;

};

class Circle : public Shape {

    double radius;

    public:

    Circle(string c, double r) : Shape(c), radius(r) {

    }

    void draw() const override {

        cout << "Drawing a circle of radius " << radius << '\n';

    }

    double area() const override {

        return 3.14159 * radius * radius;

    }

    double perimeter() const override {

        return 2 * 3.14159 * radius;

    }

    void displayInfo() const override {

        cout << "--- Circle Details ---\n";

        Shape::displayInfo();

        cout << "Radius: " << radius << '\n';

    }

};

class Square : public Shape {

    double side;

    public:

    Square(string c, double s) : Shape(c), side(s) {

    }

    void draw() const override {

        cout << "Drawing a square of side " << side << '\n';

    }

    double area() const override {

        return side * side;

    }

    double perimeter() const override {

        return 4 * side;

    }

    void displayInfo() const override {

        cout << "--- Square Details ---\n";

        Shape::displayInfo();

        cout << "Side: " << side << '\n';

    }

};

void processShape(const Shape* s) {

    cout << "\nProcessing Shape:\n";

    s->draw();

    s->displayInfo();

}

int main() {

    Circle c("Red", 5);

    Square s("Blue", 4);

    processShape(&c);

    processShape(&s);

    vector<unique_ptr<Shape>> shapes;

    shapes.push_back(make_unique<Circle>("Yellow", 3));

    shapes.push_back(make_unique<Square>("Purple", 5));

    for (const auto& shape : shapes) shape->displayInfo();

    return 0;

}
