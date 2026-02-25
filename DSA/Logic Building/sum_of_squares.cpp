#include <iostream>
using namespace std;


// Recursive function to calculate the sum of squares from 1 to n
// SPACE COMPLEXITY: O(n) due to the call stack used for recursion
// TIME COMPLEXITY: O(n) as it makes n recursive calls
int sumOfSquaresRecursive(int n) {
    if (n == 0)
        return 0;
    return n * n + sumOfSquaresRecursive(n - 1);
}

// Iterative function to calculate the sum of squares from 1 to n
// TIME COMPLEXITY: O(n) as it iterates from 1 to n once
// SPACE COMPLEXITY: O(1) as it uses a constant amount of space
int sumOfSquaresIterative(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i * i;
    }
    return sum;
}

// Formula-based function to calculate the sum of squares from 1 to n
// TIME COMPLEXITY: O(1) as it performs a constant number of operations
// SPACE COMPLEXITY: O(1) as it uses a constant amount of space
int sumOfSquaresFormula(int n) {
    return n * (n + 1) * (2 * n + 1) / 6;
}

int main() {
    int number;
    cout << "Enter a Number: ";
    cin >> number;

    int result = sumOfSquaresRecursive(number);
    cout << "The sum of squares from 1 to " << number << " (Recursive) is: " << result << endl;

    int iterativeResult = sumOfSquaresIterative(number);
    cout << "The sum of squares from 1 to " << number << " (iterative) is: " << iterativeResult << endl;

    int formulaResult = sumOfSquaresFormula(number);
    cout << "The sum of squares from 1 to " << number << " (formula) is: " << formulaResult << endl;

    return 0;
}