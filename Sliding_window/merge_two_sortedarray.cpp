#include<bits/stdc++.h>
using namespace std;

void merge(vector <int> &nums1,int m,vector<int> &nums2,int n){
    int i=m-1;
    int j=n-1;
    int k=n+m-1;
    while(j>=0){
        if(i>=0 && nums1[i]>nums2[j]){
            nums1[k--]=nums1[i--];
        }
        else{
            nums1[k--]=nums2[j--];
        }
    }
}

int main(){
    int n;
    int m;
    cout<<"enter the number of element in array 1:"<<endl;
    cin>>m;
    cout<<"Enter the number of element in array 2:"<<endl;
    cin>>n;
    vector<int> nums1(n+m);
    vector<int> nums2(n);
    for(int i=0;i<m;i++){
        cin>>nums1[i];
    }
    for(int j=0;j<n;j++){
        cin>>nums2[j];    
    }
    merge(nums1,m,nums2,n);
    for(auto val:nums1){
        cout<<val<<" ";
    }

    
}