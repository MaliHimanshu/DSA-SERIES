#include<iostream>
using namespace std;
int main()
{
    int n ,sum=0;
    cout<<"Enter a number: ";
    cin>>n;
     sum=(n*(n+1))/2;
    cout<<"The sum of first "<<n<<" natural numbers is: "<<sum<<endl;

    return 0;
}
/*
Sample Output:
Enter a number: 5
The sum of first 5 natural numbers is: 15

Time Complexity: O(1)
Auxiliary Space Complexity: O(1)
*/
