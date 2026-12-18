#include <algorithm>
#include <iostream>
#include <vector>
#include<bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr,int start,int end){
  int pivot=arr[end];
  int i=start;
  int j=end-1;

  while(i<=j){
    while(i<=j && arr[i]<=pivot){
      i++;
    }
    while(j>=i && arr[j]>pivot){
      j--;
    }
    if(i<j){
      swap(arr[i],arr[j]);
    }
  }
  swap(arr[i],arr[end]);
  return i;

}

void quick_sort(vector<int> &arr,int start,int end){
  int pivot;
  if(start<end){
    pivot=partition(arr,start,end);
    quick_sort(arr,start,pivot-1);
    quick_sort(arr,pivot+1,end);
  }
}
int main(){
    vector<int> vec={1,10,3,8,5,4,3,2,0,7};
    quick_sort(vec,0,vec.size()-1);
    for(auto val:vec){
        cout<<val<<" ";
    }
}

