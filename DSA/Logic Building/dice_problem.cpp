// Find Opposite side of dice problem
#include <iostream>
using namespace std;

// Using formula to find the opposite face of a die
// Time COMPLEXITY: O(1) as it performs a constant number of operations
// Space COMPLEXITY: O(1) as it uses a constant amount of space
int oppositeFace(int n) {
    return 7 - n; // The opposite face of a standard die can be found using this formula
}

//Using if-else statements to find the opposite face of a die
//TiME COMPLEXITY: O(1) as it performs a constant number of operations
//SPACE COMPLEXITY: O(1) as it uses a constant amount of space
int oppositeFaceIfElse(int n) {
    if (n == 1) {
        return 6;
    } else if (n == 2) {
        return 5;
    } else if (n == 3) {
        return 4;
    } else if (n == 4) {
        return 3;
    } else if (n == 5) {
        return 2;
    } else if (n == 6) {
        return 1;
    } else {
        return -1; // Return -1 for invalid input
    }
}

int main() {
  
    int n;
    cout << "Enter number between 1-6: ";
    cin >> n;
    cout << oppositeFace(n);   
    cout << endl;                                                                                          
    cout << oppositeFaceIfElse(n);

    return 0;
}