//bubble sorting dos adjacent swaping and pushes the elemnt to en =d of the array 


#include<bits/stdc++.h>
using namespace std;
void swap(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}

void bubble_sort(vector<int> &arr,int n){
    for(auto i=n-1;i>=0;i--){
        for(auto j=0;j<i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
        

        
    }
}

int main(){
    vector <int> arr ={13,46,24,10,52,9};
    bubble_sort(arr,size(arr));
    for(auto val:arr){
        cout<<val<<" ";
    }

}