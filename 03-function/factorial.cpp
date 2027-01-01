#include<iostream>
using namespace std;

int fact(int n) {
    int fact = 1;

    for(int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {
    cout << "factorial:" << fact(5) << endl;
    return 0;
}

/*
Expected Output:
factorial:120

Time Complexity: O(n)
Auxiliary Space Complexity: O(1)
*/
