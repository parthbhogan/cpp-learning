#include <iostream>
using namespace std;

int main() {
    int *ptr = nullptr;

    if (ptr == nullptr) {
        cout << "Pointer is empty" << endl;
    }

    int number = 100;
    ptr = &number;

    if (ptr != nullptr) {
        cout << "Value: " << *ptr << endl;
    }

    return 0;
}