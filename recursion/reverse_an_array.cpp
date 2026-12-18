#include<bits/stdc++.h>
using namespace std;

vector<int> reverse_array(vector<int> &arr,int l,int r){
    if(l>r){
        return arr;
    }
    int temp;
    temp=arr[l];
    arr[l]=arr[r];
    arr[r]=temp;
    reverse_array(arr,l+1,r-1);
    return arr;


}

int main(){
    vector<int> a {1,2,34,5,5,4};  
    for(auto val:a){
        cout<<val<<" ";
    }
    a=reverse_array(a,0,size(a)-1);
    for(auto val:a){
        cout<<endl<<val<<" ";
    }
}