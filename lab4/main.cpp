#include <iostream>
#include <cmath>
using namespace std;

class Point2D {
protected:
    double x, y;
public:
    Point2D(double x, double y) : x(x), y(y) {}

    virtual void print() const {
        cout << "2D point: (" << x << ", " << y << ")";
    }

    virtual ~Point2D() {}
};

class Point3D : public Point2D {
private:
    double z;
public:
    Point3D(double x, double y, double z) : Point2D(x, y), z(z) {}

    void print() const override {
        Point2D::print();
        cout << ", (" << z << ")";
    }
};

int main() {
    Point2D p2(10, 20);
    Point3D p3(30, 40, 50);

    cout << "=== DIRECT METHOD CALLS ===\n";
    cout << "Point2D object: "; p2.print(); cout << "\n";
    cout << "Point3D object: "; p3.print(); cout << "\n";

    cout << "\n=== POLYMORPHISM DEMONSTRATION ===\n";
    Point2D* ptr;

    ptr = &p2;
    cout << "Base pointer to Point2D: "; ptr->print(); cout << "\n";

    ptr = &p3;
    cout << "Base pointer to Point3D: "; ptr->print(); cout << "\n";

    cout << "\nNote: If 'virtual' is removed from base class print(),\n"
         << "the second call would print only \"2D point: (30, 40)\"\n"
         << "without the z coordinate (static polymorphism).\n";

    return 0;
}