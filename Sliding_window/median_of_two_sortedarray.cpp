#include<bits/stdc++.h>
using namespace std;

int  median_sorted(vector <int> &num1,vector<int> &num2){
    int left=0;
    int right=0;
    int n=num1.size();
    int m=num2.size();
    vector <int> temp;
    while(left<n && right<m){
        if(num1[left]<num2[right]){
            temp.push_back(num1[left++]);
        }
        else{
            temp.push_back(num2[right++]);
        }
    }
    while(left<n){
        temp.push_back(num1[left++]);
        }
    while(right<m){
        temp.push_back(num2[right++]);

    }
    int median;
    int te=temp.size();
    if(te%2==0){
        median=(temp[te/2]+temp[(te/2)-1])/2;

    }
    else{
        median=temp[te/2];
    }
    return median;

    }

int main(){
    vector<int> nums1={10,20,22,24,25,30};
    vector<int> nums2={5,6,7,8,9,10,12,13};
    cout<<median_sorted(nums1,nums2)<<endl;




    
}