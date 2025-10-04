#include <iostream>
using namespace std;
void selectionSort(vector<int> &nums){
  for(int i=0;i<nums.size();i++){
    int idx=i; 
    for(int j=i+1;j<nums.size();j++){ 
      if(nums[idx]>nums[j])idx=j;
    }
    int temp=nums[i];
    nums[i]=nums[idx];
    nums[idx]=temp;

    for(auto i:nums)cout<<i<<" ";
    cout<<endl;
  }
}
int main(){
  vector<int> nums = {64, 25, 12, 22, 11};
  selectionSort(nums);

  cout<<"sorted array: "<<endl;
  for(int i:nums){
    cout<<i<<" ";
  }cout<<endl;

  int *arr = new int[3];
  *arr = 1;
  *(arr+1) = 2;
  cout<<arr[1]<<endl;
}