#include<bits/stdc++.h>
using namespace std;
#include<string>
#include<iostream>


class Encap{
    private:
     string password;
    public:
      int age;
      string name;
      string occup;
      int id;
      Encap(int Age, string Name , string Occup, int Id){
         age = Age;
         name = Name;
         occup = Occup;
         id = Id;
      }
      void print()
      {
        cout<<"age:"<<age<<endl;
        cout<<"name:"<<name<<endl;
        cout<<"occup:"<<occup<<endl;
        cout<<"id:"<<id<<endl;
      }

};

int main(){
    Encap e(20, "John", "Engineer", 123);
    e.print();
    return 0;
}
