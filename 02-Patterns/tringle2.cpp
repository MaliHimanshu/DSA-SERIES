#include<iostream>
using namespace std;    
int main(){

    int n=5;
    char ch='A';
    for(int i=0; i<n; i++){
        for(int j=0; j<i+1; j++){
            cout<<i+1<<" ";
            ch++;
        }
        cout<<endl;
    }
}
/*
Expected Output:
1
2 2
3 3 3
4 4 4 4
5 5 5 5 5

Time Complexity: O(n^2)
Auxiliary Space Complexity: O(1)
*/
