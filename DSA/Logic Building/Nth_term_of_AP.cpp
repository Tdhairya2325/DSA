
// C++ program to find the nth term of an Arithmetic Progression (AP)
#include <iostream>
using namespace std;

// Function to calculate the nth term of an AP using the formula: t(n) = a(1) + (n-1)*d
// Time Complexity: O(1) as it performs a constant number of operations
// Space Complexity: O(1) as it uses a constant amount of space
int nthTermOfAP(int a, int d, int n)
{
    // using formula to find the
    // Nth term t(n) = a(1) + (n-1)*d
    return (a + (n - 1) * (d));
}

// Iterative approach to find the nth term of an AP
// Time Complexity: O(n) as it iterates through n terms
// Space Complexity: O(1) as it uses a constant amount of space
int nthTermOfAPIterative(int a, int d, int n)
{
    int i;
    for(i = 1; i < n; i++)
    {
        a+= d;
    }
    return a;
}

int main()
{
    int a, d, n;
    cout << "Enter the first term (a), common difference (d), and term number (n): ";
    cin >> a >> d >> n;
    cout << nthTermOfAP(a, d, n) << endl;
    cout << nthTermOfAPIterative(a, d, n) << endl;
    return 0;
}