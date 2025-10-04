#include <iostream>
using namespace std;
int partition(vector<int> &nums, int left, int right){
  // n->[10, 30, 40, 90, 80]
  // p(n,0,4)
  int pivot = nums[right]; //40
  int idx=left-1; //2
  for(int i=left;i<right;i++){// right-1, 'coz at nums[right] pviot is there
    if(nums[i]<pivot){
      idx++;
      //swap
      int temp = nums[idx]; //80
      nums[idx]= nums[i];
      nums[i] = temp;
    }
  }

  idx++;
  int temp = nums[idx]; //80
  nums[idx] = pivot;
  nums[right] = temp;

  return idx;
}
void quickSort(vector<int> &nums, int left, int right){ 

  // qS(n, 0, 4) -> p(n,0,4), qS(n, 0, 1), qS(n, 3, 4)
  if(left<right){
    int pi=partition(nums, left, right);

    quickSort(nums, left, pi-1);
    quickSort(nums, pi+1, right);
  }
}
int main(){
  vector<int> nums = {10, 80, 30, 90, 40};

  quickSort(nums, 0, 4);
  for(int i:nums){
    cout<<i<<" ";
  }cout<<endl;

}