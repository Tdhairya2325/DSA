
// CPP program to print table of a number
#include <iostream>
using namespace std;

void printTable(int num) {
    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

void printTable_recursion(int n, int i = 1)
{
    if (i == 11)
        return;
    cout << n << " * " << i << " = " << n * i << endl;
    i++;
    printTable_recursion(n, i);
}

int main() {
    int number;
    cout << "Enter a Number: ";
    cin >> number;

    printTable(number);
    printTable_recursion(number);

    return 0;
}
