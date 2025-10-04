#include <bits/stdc++.h>
using namespace std;
int binarySearch(vector<int> &nums, int key, int high, int low){

  while(low<=high){

    int mid = low + (high-low)/2; // think upon it why is it so? (high+low)/2

    if(nums[mid]==key)return mid+1;
    else if(nums[mid]<key)low=mid+1;
    else high=mid-1;
  }

  return -1;
}
int exponentialSearch(vector<int> &nums, int key){
  if(nums[0]==key)return 1;

  int i=1, size = nums.size();
  while(i<size && nums[i]<=key){
    if(nums[i]==key)return i+1;
    i=i*2;
  }

  return binarySearch(nums, key, min(i, size-1), i/2);
}
int main(){
  vector<int> nums={10, 50, 30, 70, 80, 20, 90, 40};

  // pre-requisite is array should be sorted hence,
  sort(nums.begin(), nums.end());
  cout<<"After sorting the array becomes: ";
  for(int i:nums)cout<<i<<" ";
  cout<<endl;

  int res = exponentialSearch(nums, 40);
  (res==-1)?cout<<"Key not found!!"<<endl:cout<<"Key found and the index is "<<res<<"!"<<endl;
}