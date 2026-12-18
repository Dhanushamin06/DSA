#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class  solution{
    public:
    int lastRemaining(int n){
        int head=1;
        int remain=n;
        int step=1;
        bool left=true;
        
        while(remain>1){
            if(left || remain%2==1){
                head=head+step;
            }
            remain=remain/2;
            step=step*2;
            left=!left;


        }
        return head;

    }

};
 int main(){
    solution s;
    int n;
    cin>>n;
    cout<<s.lastRemaining(n)<<endl;
    return 0;
}