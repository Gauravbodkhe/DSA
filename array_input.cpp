#include<iostream>
using namespace std;
int main(){
	int arr[10];
	cout<<"Enter the 10 Array Values:"<<endl;
	
	for(int i=0;i<10;i++){
		cin>>arr[i];
	}
	for(int i=0;i<10;i++){
		cout<<"The Array values are:"<<arr[i]<<endl;
	}
	return 0;
}
