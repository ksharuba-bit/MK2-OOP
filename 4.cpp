#include <iostream>
using namespace std;

template<class T, class U>
class NumberPair {
    T first;
    U second;
public:
    NumberPair(T a, U b) : first(a), second(b) {}

    T getFirst() const { return first; }
    U getSecond() const { return second; }

    void show() const {
        cout << "(" << first << ", " << second << ")\n";
    }
};

int main() {
    NumberPair<int, double> a(12, 3.75);
    NumberPair<float, long> b(2.5f, 150000L);

    a.show();
    b.show();
    cout << "Перше число пари A = " << a.getFirst() << '\n';
    cout << "Друге число пари B = " << b.getSecond() << '\n';
}
