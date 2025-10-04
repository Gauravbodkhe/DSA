#include <iostream>
using namespace std;
int linearSearch(vector<int> &nums, int key){
  for(int i=0;i<nums.size();i++){
    if(nums[i]==key)return i;
  }

  return -1;
}
int main(){
  vector<int> nums={10, 50, 30, 70, 80, 20, 90, 40};
  int res = linearSearch(nums, 1);
  (res==-1)?cout<<"Key not present!"<<endl:cout<<"Key found!! Index is "<<res+1<<endl;
}