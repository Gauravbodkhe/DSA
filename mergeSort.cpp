#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &nums, int left, int mid, int right){
  int left_idx=left;
  int right_idx=mid+1;
  vector<int> sorted_arr(right-left+1,0);
  int idx_sorted=0;

  while(left_idx<=mid and right_idx<=right){
    if(nums[left_idx]<=nums[right_idx]){
      sorted_arr[idx_sorted++]=nums[left_idx++];
    }else{
      sorted_arr[idx_sorted++]=nums[right_idx++];
    }
  }

  while(left_idx <= mid){
    sorted_arr[idx_sorted++]=nums[left_idx++];
  }

  while(right_idx<=right){
    sorted_arr[idx_sorted++]=nums[right_idx++];
  }

  for(int i:sorted_arr){
    nums[left++]=i;
  }
}
void mergeSort(int left, int right, vector<int> &nums){
  if(left>=right)return;


  //O(logn)
  int mid = left + (right-left)/2;
  mergeSort(left, mid, nums);
  mergeSort(mid+1, right, nums);
  //O(n)
  merge(nums, left, mid, right);
}
int main(){
  vector<int> nums = {38, 27, 43, 10};
  //O(nlogn)
  mergeSort(0, 3, nums);

  for(int i:nums){
    cout<<i<<" ";
  }cout<<endl;

  // cout<<(5>>3)<<endl;
}