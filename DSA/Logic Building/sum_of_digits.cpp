// Sum of Digits
// Given a non-negative integer num, return the sum of its digits.

#include <iostream>
using namespace std;


// Iteratively calculate the sum of digits by extracting each digit and adding it to the sum
// SPACE COMPLEXITY: O(1) as we use a constant amount of space to store the sum and the input number
// TIME COMPLEXITY: O(log n) where n is the input number, as we are dividing the number by 10 in each iteration to extract digits
int sumofDigit(int n) 
{                     
    int sum = 0;       
    while(n!=0)                                                        // BEST
    {
        sum += n%10; // Add the last digit to the sum
        n = n/10; // Remove the last digit
    }
    return sum;
}


// Recursive function to calculate the sum of digits by extracting the last digit and adding it to the sum of the remaining digits
// SPACE COMPLEXITY: O(log n) due to the call stack used for recursion,
// TIME COMPLEXITY: O(log n) where n is the input number, as we are dividing the number by 10 in each recursive call to extract digits.
int sumofDigitRecursive(int n) 
{
    if (n == 0)
        return 0; // Base case: if the number is 0, return 0
    return n % 10 + sumofDigitRecursive(n / 10); // Add the last digit to the sum of the remaining digits
}

// Using String conversion to calculate the sum of digits by converting the number to a string 
// and iterating through each character to convert it back to an integer and add it to the sum
// SPACE COMPLEXITY: O(log n) due to the string representation of the number,
// TIME COMPLEXITY: O(log n) where n is the input number, as we are iterating through each 
//digit in the string representation of the number.

int main()
{
    int num;
    cout << "Enter a non-negative integer: ";
    cin >> num;

    int result = sumofDigit(num);
    int resultRecursive = sumofDigitRecursive(num);
    cout << "The sum of the digits of " << num << " is: " << result << endl;
    cout << "The sum of the digits of " << num << " (recursive) is: " << resultRecursive << endl;

    return 0;
}