#include<iostream>
using namespace std;

// funnction define
int add(int a,int b){  

    return a+b;

}
int minoftwo(int a  ,int b){
     if (a<b){
        return a;
     } else{
        return b;
     }
}
int main (){
    //  function call
    cout<<add(10,20)<<"\n"; 
    cout<<minoftwo(236,54)<<endl;
}

/*
Expected Output:
30
54

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)
*/
