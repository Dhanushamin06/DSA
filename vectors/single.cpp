#include<iostream>
#include<vector>
using namespace std;
int find_single(vector<int>&arr){
    int num=arr.size();
    vector<int>temp;
    for(int i=0;i<num;i++){
        if(i==0||arr[i]!=arr[i-1]&&i=num-1||arr[i]!=arr[i+1]){
            temp.push_back(arr[i]);
        }
    }
    return temp;
}

int main(){
    vector<int>arr={1,2,2,3,4,4,5};
    vector<int>temp=find_single(arr);
    for(int i:temp){
        cout<<i<<" ";
    }
    
}
