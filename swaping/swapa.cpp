 //using arithmatic 
 #include<iostream>
 using namespace std;
 int main(){
    int a,b;
    cout<<"Enter the number:"<<endl;
    cin>>a>>b;
    cout<<"befor swaping"<<a<<" "<<b<<endl;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<"after swaping"<<a<<" "<<b<<endl;
    return 0;
 }