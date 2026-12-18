#include<iostream>
using namespace std;

long long binary_to_decimal(long long num){
    long long pow=1;
    long long decimal_num=0;
    int rem;

    while(num>0){
        rem=num%10;
        decimal_num+=(rem*pow);
        pow*=2;
        num/=10;
    }
    return decimal_num;
}

int main(){
    long long num;
    cout<<"Enter the binary number:";
    cin>>num;
    cout<<"Decimal representation of binary is :"<<binary_to_decimal(num)<<endl;
    
    return 0;
}