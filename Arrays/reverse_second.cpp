#include<iostream>
using namespace std;
void reverse_array(int arr[],int n){
    int temp;
    int start=0,end=n-1;
    while(start<end){
        temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;

        }
    }

int main(){
    int arr[20];
    cout<<"enter the number of elements:";
    int n;
    cin>>n;
    cout<<"enter the elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"before reverse array:";
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    reverse_array(arr,n);
    cout<<endl<<"reverse array:";
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}
