#include <bits/stdc++.h>
using namespace std;

int binaryRecurrsion(vector<int> &nums, int key, int high, int low){
  if(high>=low){
    int mid = low + (high-low)/2;

    if(nums[mid]==key)return mid+1;
    else if(nums[mid]<key) return binaryRecurrsion(nums, key, high, mid+1);
    else return binaryRecurrsion(nums, key, mid-1, low);
  }

  return -1;
}
int main(){
  vector<int> nums={10, 50, 30, 70, 80, 20, 90, 40};

  // pre-requisite is array should be sorted hence,
  sort(nums.begin(), nums.end());
  cout<<"After sorting the array becomes: ";
  for(int i:nums)cout<<i<<" ";
  cout<<endl;

  int res = binaryRecurrsion(nums, 70, 7, 0);
  (res==-1)?cout<<"Key not found!!"<<endl:cout<<" key found and the index is "<<res<<"!!"<<endl;
}