// This program checks if a number is even or odd using a function.

#include <iostream>
using namespace std;

bool isEven(int num) {
    int rem = num % 2;
    if (rem == 0) {
        return true;
    } else {
        return false;
    }
}

// Using bitwise AND operator to check if a number is even or odd.

bool isEven_bitwise(int num) {
    if ((num & 1) == 0) {
        return true;
    } else {
        return false;
    }
}
int main() {
    int number;
    cout << "Enter a Number: ";
    cin >> number;

    if (isEven(number)) {
        cout << number << " is even." << endl;
    } else {
        cout << number << " is odd." << endl;
    }

    if (isEven_bitwise(number)) {
        cout << number << " is even." << endl;
    } else {
        cout << number << " is odd." << endl;
    }

    return 0;
}

 




