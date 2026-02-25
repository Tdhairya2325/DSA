# include<iostream>
using namespace std;
// Function to swap two numbers using a temporary variable
//TIME COMPLEXITY: O(1) as it performs a constant number of operations
//SPACE COMPLEXITY: O(1) as it uses a constant amount of space

void swapWithTemp(int &a, int &b) {
    int temp = a; // Store the value of a in a temporary variable
    a = b;        // Assign the value of b to a
    b = temp;     // Assign the value of temp (original a) to b
}

// Function to swap two numbers without using a temporary variable
//TIME COMPLEXITY: O(1) as it performs a constant number of operations
//SPACE COMPLEXITY: O(1) as it uses a constant amount of space
void swapWithoutTemp(int &a, int &b) {
    a = a + b; // Step 1: a now holds the sum of a and b
    b = a - b; // Step 2: b now holds the original value of a (sum - b)
    a = a - b; // Step 3: a now holds the original value of b (sum - new b)
}       

// Function to swap two numbers using bitwise XOR operator
//TIME COMPLEXITY: O(1) as it performs a constant number of operations
//SPACE COMPLEXITY: O(1) as it uses a constant amount of space
void swapWithXOR(int &a, int &b) {
    a = a ^ b; // Step 1: a now holds the result of a XOR b
    b = a ^ b; // Step 2: b now holds the original value of a (a XOR b XOR b)
    a = a ^ b; // Step 3: a now holds the original value of b (a XOR b XOR new b)
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    cout << "Before swapping: num1 = " << num1 << ", num2 = " << num2 << endl;

    // Swap using a temporary variable
    swapWithTemp(num1, num2);
    cout << "After swapping with temp variable: num1 = " << num1 << ", num2 = " << num2 << endl;

    // Swap without using a temporary variable
    swapWithoutTemp(num1, num2);
    cout << "After swapping without temp variable: num1 = " << num1 << ", num2 = " << num2 << endl;

    // Swap using bitwise XOR operator
    swapWithXOR(num1, num2);
    cout << "After swapping with XOR operator: num1 = " << num1 << ", num2 = " << num2 << endl;

    return 0;
}