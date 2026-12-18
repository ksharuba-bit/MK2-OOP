#include <iostream>
#include <string>
using namespace std;

class University {
protected:
    string name;
public:
    University(string n) : name(n) {}
    virtual ~University() = default;
    virtual void show() const {
        cout << "Університет: " << name << '\n';
    }
};
class Faculty : public University {
public:
    using University::University;
    void show() const override {
        cout << "Факультет: " << name << '\n';
    }
};
class Department : public Faculty {
public:
    using Faculty::Faculty;
    void show() const override {
        cout << "Кафедра: " << name << '\n';
    }
};
int main() {
    University u("МНТУ");
    Faculty f("Інформаційні технології");
    Department d("Програмна інженерія");
    University* items[] = {&u, &f, &d};
    for (auto p : items) p->show();
}
