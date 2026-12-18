#include<bits/stdc++.h>
using namespace std;
void swap(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}

void selection_sort(vector <int> &arr,int n){
    for(int i=0;i<n-1;i++){
        int mini=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[mini]){
                mini=j;
            }
        }
        swap(arr[i],arr[mini]);
    }
}

int main() {
    int n;
    cout<<"Enter the size of array:";
    cin>>n;
    vector<int> data(n);
    cout<<"enter the elemeents of array"<<endl;
    for(int i=0;i<n;i++){
        cin>>data[i];
    }

    selection_sort(data,n);

    std::cout << "Sorted array: ";
    for (int num : data) {
        std::cout << num << " ";
    }
    std::cout << "\n";

    return 0;
}