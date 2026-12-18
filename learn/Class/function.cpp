#include<bits/stdc++.h>
using namespace std;

int max(int a,int b); //function declaration
     //function signature has no return type



int main(){
    int a,b;
    cin>>a>>b;
    cout<<max(a,b);
    return 0;
}

int max(int a,int b)
{
    if(a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}




