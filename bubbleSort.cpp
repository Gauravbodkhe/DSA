#include <bits/stdc++.h>
using namespace std;
void bubbleSort(vector<int> &nums){
  for(int i=0;i<nums.size()-1;i++){
    bool swap=false;
    for(int j=0;j<nums.size()-1-i;j++){
      if(nums[j]>nums[j+1]){
        swap=true;
        int temp = nums[j];
        nums[j]=nums[j+1];
        nums[j+1]=temp;
      }
    }
    cout<<i<<endl;
    if(!swap)break;
  }
}
int main(){
  // vector<int> nums = {5, 2, 3, 1, 5, 345, 32, 321, 34};
  vector<int> nums = {1,2,3,4,5,6};
  
  bubbleSort(nums);

  for(int i:nums){
    cout<<i<<" ";
  }cout<<endl;
}