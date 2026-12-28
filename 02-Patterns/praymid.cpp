#include <iostream>
using namespace std;

int main() {
    int n = 4;

    for (int i = 1; i <= n; i++) {

        // Spaces
        for (int j = 0; j < n - i; j++) {
            cout << "  ";
        }

        // Increasing numbers
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }

        // Decreasing numbers
        for (int j = i - 1; j >= 1; j--) {
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}

/*
Expected Output:
      1
    1 2 1
  1 2 3 2 1
1 2 3 4 3 2 1

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
