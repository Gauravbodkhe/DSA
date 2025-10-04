#include <bits/stdc++.h>
using namespace std;
int interpolationSearch(vector<int> &arr, int x){
  int low = 0, high = (arr.size() - 1);
  while (low <= high && x >= arr[low] && x <= arr[high]){
    if (low == high){
      if (arr[low] == x) return low;
      return -1;
    }

    int pos = low + (((double)(high - low)/(arr[high] - arr[low])) * (x - arr[low]));

    if (arr[pos] == x)return pos;
    else if(arr[pos] < x)low = pos + 1;
    else high = pos - 1;
  }
  
  return -1;
}

int main(){
  // vector<int> nums={10, 50, 30, 70, 80, 20, 60, 21, 40};
  vector<int> nums={1, 3, 5, 14, 21, 25, 26, 27};

  // pre-requisite is array should be sorted
  // The number elements should be uniformly distributed
  sort(nums.begin(), nums.end());
  cout<<"After sorting the array becomes: ";
  for(int i:nums)cout<<i<<" ";
  cout<<endl;

  cout<<interpolationSearch(nums, 25)<<endl;
}