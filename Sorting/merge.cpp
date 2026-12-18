#include<stdio.h>
#include<bits/stdc++.h>
using namespace std;
void merge(vector <int> &arr,int start,int mid,int end){
    int left=start;
    int right=mid+1;
    vector <int> temp;
    while(left<=mid && right<=end){
        if(arr[left]<arr[right]){
        temp.push_back(arr[left++]);   
        }
        else {
            temp.push_back(arr[right++]);

        }
    }
        while(left<=mid){
             temp.push_back(arr[left++]);

        }
        while(right<=end){
             temp.push_back(arr[right++]);
        }
        for (int i = 0; i < (int)temp.size(); i++) {
        arr[start + i] = temp[i];
    }


}

void merge_sort(vector <int> &arr,int start,int end){
    if(start>=end){
        return;
    }
    int mid;
    mid=start+(end-start)/2;
    merge_sort(arr,start,mid);
    merge_sort(arr,mid+1,end);
    merge(arr,start,mid,end);
      
}

int main(){
    vector<int> vec={1,10,3,8,5,4,3,2,0,7};
    merge_sort(vec,0,vec.size()-1);
    for(auto val:vec){
        cout<<val<<" ";
    }
}