#include <iostream>
using namespace std;

int main() {
    int arr[100],n,sum=0;

cout<<"Enter how many arrays you have to put:"<<endl;
cin>>n;
cout<<"Enter elements:";
for (int i = 0; i < n; i++)
{
    cin>>arr[i];
    sum += arr[i];
}
cout<<"The Sum of the Array is:"<<sum;

    return 0;
}
