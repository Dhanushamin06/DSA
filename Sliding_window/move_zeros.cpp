#include<bits/stdc++.h>
using namespace std;

void move_zeros(vector<int> &nums){
  int left=-1;
  for(int right=0;right<nums.size();right++){
    if(nums[right]==0){
      left=right;
      break;
    }
  }
  for(int right=left+1;right<nums.size();right++){
    if(nums[right]!=0 && left!=-1){
      swap(nums[left],nums[right]);
      left++;
    }
  }

}
int main() {  
  vector<int> nums = {0, 1, 0, 3, 12};
  move_zeros(nums);
  for(int n : nums){
    cout << n << " ";
  }
  return 0;
}