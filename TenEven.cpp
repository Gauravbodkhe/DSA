#include <iostream>
using namespace std;

int main() {
    int arr[10];
    int val = 2, index=0;

    while (index<10 && val<=30)
    {
        arr[index++]=val;
        val+=2;
    }
    for (int i = 0; i < 10; i++)
    {
        cout<<arr[i]<<"  ";
    }
    
    
    return 0;
}
