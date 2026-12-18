#include<bits/stdc++.h>
using namespace std;

int main(){
    int int_data=50;
    double double_data=60;

    int &ref1=int_data;
    double &ref2=double_data;

    cout<<"real data:"<<int_data<<endl;
    cout<<"real double data:"<<double_data<<endl;
    cout<<"reference data:"<<ref1<<endl;
    cout<<"refrenece double data:"<<ref2<<endl;



    
    return 0;
}