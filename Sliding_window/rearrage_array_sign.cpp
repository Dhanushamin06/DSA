#include<bits/stdc++.h>
using namespace std;

vector <int> preserve(vector <int> &nums){
   int n=nums.size();
   int pos=0;
   int neg=1;
   vector<int>ans(n);

   for(int k=0;k<n;k++){
    if(nums[k]>0){
        ans[pos]=nums[k];
        pos+=2;

    }
    else{
        ans[neg]=nums[k];
        neg+=2;
    }

   }
   return ans;



}

int main(){
    vector <int> arr={-3,-1,-2,4,-4,8,4,5,1,-7};
    vector <int> newarr=preserve(arr);
    for(auto val:newarr){
        cout<<val<<" ";

    }



}