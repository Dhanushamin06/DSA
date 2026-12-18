#include<iostream>
using namespace std;
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int binomial_coeff(int n,int r){
    int r_fact=fact(r);
    int n_fact=fact(n);
    int n_minus_r_fact=fact(n-r);
    int result=n_fact/(r_fact*n_minus_r_fact);
    return result;
}
int main(){
    int n,r;
    cout<<"Enter the n and r value:";
    cin>>n>>r;
    if(r>n){
        cout<<"invalid input";
        exit(0);
    }
    int bino=binomial_coeff(n,r);
    cout<<"binomial coefficient is:"<<bino<<endl;
    return 0;

}