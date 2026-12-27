#include <iostream>
using namespace std;
int main(){

    int n=5;
    char ch='A';
 for(int i=0; i<n; i++){
for(int j=0; j<i+1; j++){
            cout<<ch<<" ";
            
        }
         ch++;
        cout<<endl;
 }
}
/*
Expected Output:
A
B B
C C C
D D D D
E E E E E

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
