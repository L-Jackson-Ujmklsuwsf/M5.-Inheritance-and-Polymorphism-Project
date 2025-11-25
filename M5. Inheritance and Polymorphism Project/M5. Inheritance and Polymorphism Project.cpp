#include <iostream>
#include <string>
#include <cmath>
using namespace std;


//Base class BasicShape
class BasicShape {
private:
    double area;
    string name;

public:
    BasicShape() : area(0.0), name("Whatshapeisthis?") {}
    
    double getArea() const { return area; }
    string getName() const { return name; }

    void setArea(double a) { area = a; }
    void setName(const string& n) { name = n; }

    virtual void calcArea() = 0;

    virtual ~BasicShape() {}
};

//Circle
class Circle : public BasicShape {
private:
    double xCenter;
    double yCenter;
    double radius;

public:
    Circle(double x, double y, double r, string n = "Circle")
        : xCenter(x), yCenter(y), radius(r)
    {
        setName(n);
        calcArea();
    }

    double getX() const { return xCenter; }
    double getY() const { return yCenter; }
    double getRadius() const { return radius; }

    void calcArea() override {
        double a = 3.14159 * radius * radius;
        setArea(a);
    }
};

//Rectangle
class Rectangle : public BasicShape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w, string n = "Rectangle")
        : length(l), width(w)
    {
        setName(n);
        calcArea();
    }

    double getLength() const { return length; }
    double getWidth() const { return width; }

    void calcArea() override {
        double a = length * width;
        setArea(a);
    }
};

//Square
class Square : public Rectangle {
private:
    double side;

public:
    Square(double s, string n = "Square")
        : Rectangle(s, s, n), side(s)
    {
        setName(n); 
    }

    // Getter
    double getSide() const { return side; }
};


//Main Program

int main() {
 
    BasicShape* shapes[5];

    shapes[0] = new Rectangle(5.0, 10.0, "Rectangle 1");
    shapes[1] = new Rectangle(3.0, 4.0, "Rectangle 2");

    shapes[2] = new Circle(0.0, 0.0, 5.0, "Circle 1");
    shapes[3] = new Circle(2.0, 1.0, 2.0, "Circle 2");

    shapes[4] = new Square(6.0, "Square");

    // Shapes and their outputs
    cout << "\nShapes and their areas: \n\n";
    for (int i = 0; i < 5; i++) {
        cout << shapes[i]->getName()
            << " | Area = " << shapes[i]->getArea()
            << "\n"
            << "-------------------------"
            << endl;
    }


    return 0;
}
