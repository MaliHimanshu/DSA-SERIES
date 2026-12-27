#include <iostream>
using namespace std;
int main(){

    int n =3;
    char ch = 'A';
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<ch<<" ";
            ch++;
        }
        cout<<endl;
    }
}
/*
Expected Output:
A B C
D E F
G H I

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
