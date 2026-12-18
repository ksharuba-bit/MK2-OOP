#include <iostream>
#include <cmath>
using namespace std;

class SolidOfRevolution {
protected:
    double radius;
public:
    SolidOfRevolution(double r) : radius(r) {}
    virtual ~SolidOfRevolution() = default;
    virtual void show() const {
        cout << "Фігура обертання, радіус = " << radius << '\n';
    }
};
class Cone : public SolidOfRevolution {
    double height;
public:
    Cone(double r, double h) : SolidOfRevolution(r), height(h) {}
    double volume() const {
        return acos(-1.0) * radius * radius * height / 3;
    }
    void show() const override {
        cout << "Конус, r = " << radius << ", h = " << height
             << ", об’єм = " << volume() << '\n';
    }
};
int main() {
    SolidOfRevolution figure(5);
    Cone first(3, 4), second(2, 6);
    SolidOfRevolution* items[] = {&figure, &first, &second};
    for (auto p : items) p->show();
}
