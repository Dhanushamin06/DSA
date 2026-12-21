#include<bits/stdc++.h>
using namespace std;

int sumofunique(vector<int>&nums){
  unordered_map<int,int> freq;
  for(int num:nums){
    freq[num]++;
  }
  int sum=0;
  for(auto val:freq){
    if(val.second==1){
      sum+=val.first;
    }
  }
  return sum;

}

int main(){
  vector<int> nums={1,2,3,2};
  sumofunique(nums);
}