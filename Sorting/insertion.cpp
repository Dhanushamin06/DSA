#include<bits/stdc++.h>
using namespace std;
void swap(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}

void insertion_sort(vector<int> &arr,int n){
    for(auto i=0;i<=n-1;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
                swap(arr[j-1],arr[j]);
                j--;
            }
        }
        

        
    }


int main(){
    vector <int> arr ={13,46,24,10,52,9};
    insertion_sort(arr,size(arr));
    for(auto val:arr){
        cout<<val<<" ";
    }

}