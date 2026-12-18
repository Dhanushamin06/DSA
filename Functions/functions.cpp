#include<iostream>
using namespace std;
int Digit(int num){
    int rem=num%10;
    return rem;
}

int main(){
    int num;
    int sum=0;
    int digit;
    cin>>num;
    while(num>0){
        digit=Digit(num);
        num=num/10;
        sum+=digit;   

    }
    cout<<"sum of digits is:"<<sum<<endl;
    return 0;
}