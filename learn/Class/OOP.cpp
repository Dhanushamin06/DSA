#include<bits/stdc++.h>
using namespace std;
class BankAccount{
    private:
      string accountnum;
      double balance;
      int pin;


    public:
      BankAccount(string accountnum,int pin,double balance=0){
        this->accountnum=accountnum;
       this->balance=balance;
        this->pin=pin;


      }
      void deposit(int amount){
        balance=balance+amount;;


      }
      int getBalance(){
        return balance;
      }      
    

};


int main(){
    BankAccount acc1("cnb0034ght",1232);
    acc1.deposit(3000);
    double amount=acc1.getBalance();
    cout<<amount<<endl;





    
    return 0;
}