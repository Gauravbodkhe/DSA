#include <bits/stdc++.h>
using namespace std;
void insertionSort(vector<int> &nums){
  for(int i=1;i<nums.size();i++){
    int current = nums[i];
    int j=i-1;

    while(nums[j]>current && j>=0){ // why j>=0?? 
    // what if we make nums[j]<current
      nums[j+1]=nums[j];
      j--;
    }
    nums[j+1]=current;
  }
}
int main(){
  vector<int> nums = {12, 45, 23, 51, 19, 8};
  insertionSort(nums);

  for(int  i:nums){
    cout<<i<<" ";
  }cout<<endl;
}