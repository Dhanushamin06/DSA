#include<bits/stdc++.h>
using namespace std;



class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n=nums.size();
        int odd=1;
        int temp;
        for(int even=0;even<n;even+=2){
            if(nums[even]%2==1){
                while(odd<n && nums[odd] % 2 == 1) odd+=2;
                swap(nums[even],nums[odd]);
                odd+=2;
    
            }
    }
    return nums;
        
    }
};

int main(){
    Solution s;
    vector <int> arr={4,2,5,7};
    vector<int> newarr=s.sortArrayByParityII(arr);
    for(auto val:newarr){
        cout<<val<<endl;
    }


}