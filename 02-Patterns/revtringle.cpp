#include <iostream>
using namespace std;

int main() {
    int n = 4;

    for (int i = 1; i <= n; i++) {
        for (int j = i; j >= 1; j--) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}

/*
Expected Output:
1
2 1
3 2 1
4 3 2 1

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
/*
Expected Output:
1
2 1
3 2 1
4 3 2 1

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
