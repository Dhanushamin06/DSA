#include<iostream>
using namespace std;
int main(){
 int num,count=1;
 cin>>num;
 for(int i=0;i<num;i++){
    for(int j=i+1;j>=1;j--){
        cout<<j;
    }
    count++;
    cout<<endl;
 } 
 return 0;
}