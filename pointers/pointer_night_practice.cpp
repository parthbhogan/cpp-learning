#include<iostream>
using namespace std;

int main() {

    int arr[5] = {12, 25, 8, 40, 15};

    int* ptr = arr;

    int sum = 0;
    int largest = *ptr;
    cout << "Original array: ";
    for(int i = 0; i < 5; i++) {
        int temp = *(ptr + i);
        cout << temp << " ";
        sum += temp;
        if(temp > largest) {
            largest = temp;
        }
    }
    cout << endl;
    cout << "Sum = " << sum << endl;
    cout << "Largest = " << largest << endl;
    *(ptr + 2) = 100;
    cout << "Updated array: ";

    for(int i = 0; i < 5; i++) {
        cout << *(ptr + i) << " ";
    }

    cout << endl;

    return 0;
}