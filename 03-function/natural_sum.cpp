#include<iostream>
using namespace std;

int nsum(int n) {
    int sum = 0;

    for(int i = 1; i <= n; i++) {
        sum += i;
    }

    return sum;
}

int main() {
    cout << nsum(5) << endl;
    return 0;
}

/*
Expected Output:
15

Time Complexity: O(n)
Auxiliary Space Complexity: O(1)
*/
