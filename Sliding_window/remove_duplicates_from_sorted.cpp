#include<bits/stdc++.h>
using namespace std;

int remove_duplicates(vector<int>&nums){
  int n=nums.size();
  if(n==0) return 0;
  int j=1;
  for(int i=1;i<n;i++){
    if(nums[i]!=nums[j-1]){
      nums[j++]=nums[i];
    }
  }
  return j;
}

int main(){
  vector<int> nums={0,0,1,1,1,2,2,3,3,4};
  int new_length=remove_duplicates(nums);
  cout<<"New length: "<<new_length<<endl;
  cout<<"Modified array: ";
  for(int i=0;i<new_length;i++){
    cout<<nums[i]<<" ";
  }
  return 0;
}