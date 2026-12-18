#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main(){
    int max,smax;
    int num,arr[30];
    cout<<"Enter the size of array"<<endl;
    cin>>num;
    for(int i=0;i<num;i++){
        cin>>arr[i];
    }
    max=arr[0];
    smax=arr[0];
    for(int i=1;i<num;i++){
        if(arr[i]>max){
            max=arr[i];

        }

    }
     for(int i=1;i<num;i++){
        if(arr[i]>smax&&arr[i]!=max){
            smax=arr[i];

        }

    }
    cout<<"Maximum:"<<max<<endl;
    cout<<"second maximum:"<<smax<<endl;
    return 0;
}