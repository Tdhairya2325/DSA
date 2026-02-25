// closest to n and divisible by m
#include <iostream>
#include <cmath>
using namespace std;

// Iterative approach to find the closest number to n that is divisible by m
//TIME COMPLEXITY: O(m) as it performs a constant number of operations
//SPACE COMPLEXITY: O(1) as it uses a constant amount of space

int closestDivisibleIterative(int n, int m) {
    int closest = 0; // Initialize closest to n
    int minDiff = INT16_MAX; // Initialize minimum difference

    // Check numbers around n to find the closest divisible by m
    for (int i = n - m; i <= n + m; i++) {
        if (i % m == 0) { // Check if i is divisible by m
            int diff = abs(n - i); // Calculate the difference from n
            if (diff < minDiff) { // Update closest if a smaller difference is found
                closest = i;
                minDiff = diff;
            }
        }
    }
    return closest;
}

// Mathematical approach to find the closest number to n that is divisible by m
//TIME COMPLEXITY: O(1) as it performs a constant number of operations
//SPACE COMPLEXITY: O(1) as it uses a constant amount of space

int closestDivisibleMathematical(int n, int m) {
    int q = n / m; // Calculate the quotient of n divided by m
    int lowerMultiple = q * m; // Calculate the largest multiple of m less than or equal to n
     int upperMultiple = (n * m) > 0 ? (m * (q + 1)) : (m * (q - 1));
    // Determine which multiple is closer to n
    if (abs(n - lowerMultiple) <= abs(n - upperMultiple)) {
        return lowerMultiple; // Return the lower multiple if it's closer or equal
    } else {
        return upperMultiple; // Return the upper multiple if it's closer
    }
}

int main() {
    int n, m;
    cout << "Enter a number (n) and a divisor (m): ";
    cin >> n >> m;

    int closestIterative = closestDivisibleIterative(n, m);
    int closestMathematical = closestDivisibleMathematical(n, m);

    cout << "Closest number to " << n << " that is divisible by " << m << " (Iterative): " << closestIterative << endl;
    cout << "Closest number to " << n << " that is divisible by " << m << " (Mathematical): " << closestMathematical << endl;

    return 0;
}

