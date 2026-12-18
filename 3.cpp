#include <iostream>
#include <cstddef>
using namespace std;

template<class T, size_t N>
void findRange(const T (&a)[N], T low, T high) {
    cout << "[" << low << ", " << high << "]  ";
    bool found = false;
    for (T x : a) {
        if (low <= x && x <= high) {
            cout << x << ' ';
            found = true;
        }
    }
    if (!found) cout << "Збігів немає";
    cout << '\n';
}
int main() {
    int numbers[] = {1, 3, 5, 7, 9};
    double values[] = {0.5, 1.2, 2.7, 3.5, 4.1};
    char letters[] = {'a', 'b', 'c', 'd', 'e'};

    findRange(numbers, 3, 7);
    findRange(values, 1.0, 3.5);
    findRange(letters, 'b', 'd');
    findRange(numbers, 10, 15);
}
