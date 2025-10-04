#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter array size: ";
    cin >> size;

    for(int i=0;size>i;i++)
    {
        cout<<size;
    }
    cout<<"Array Elements Are:\n";
for(int i=0;i<size ;i++){
    
    cout<<"Array["<<i<<"]="<<i<<endl;
}

    return 0;
}
