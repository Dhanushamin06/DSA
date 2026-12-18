#include<iostream>
using namespace std;

long long decimal_to_binary(int num){
    long long power=1;
    long long binary_num=0;
    int rem;
    while(num>0){
        rem=num%2;
        binary_num+=(rem*power);
        power*=10;
        num=num/2;
    }
    return binary_num;
}

int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    cout<<"binary representation of decimal is :"<<decimal_to_binary(num)<<endl;

    
    return 0;
}