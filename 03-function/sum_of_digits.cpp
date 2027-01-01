#include<iostream>
using namespace std;
 int sumofdigit(int num){

    int digitsum=0;

    while(num>0){

       int lastdigit =num%10;
       num =num/10; 
      digitsum+=lastdigit;

    }
    return digitsum;
 }
 int main(){

    cout<<"sum of digit :"<<sumofdigit(1234)<<endl;
    return 0;
 }

/*
Expected Output:
sum of digit :10

Time Complexity: O(log n)
Auxiliary Space Complexity: O(1)
*/
