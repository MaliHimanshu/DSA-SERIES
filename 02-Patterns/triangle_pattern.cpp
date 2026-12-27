#include <iostream>
using namespace std;
int main(){

    int n=3;
 for(int i=0; i<n; i++){
for(int j=0; j<=i; j++){
            cout<<"* ";
        }
        cout<<endl;
 }
}
/*
Expected Output:
*
* *
* * *

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
