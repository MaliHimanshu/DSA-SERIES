#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 0; i < n; i++) {

        for (int j = 0; j < i; j++) {
            cout << "_";
        }

        for (int k = 0; k < n - i; k++) {
            cout << i + 1;
        }

        cout << endl;
    }

    return 0;
}

/*
Expected Output:
11111
_2222
__333
___44
____5

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
