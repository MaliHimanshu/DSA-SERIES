#include <iostream>
using namespace std;

int main() {
    int n = 4;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
Expected Output:
1
1 2
1 2 3
1 2 3 4

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
