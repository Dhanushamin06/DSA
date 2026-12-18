#include<stdio.h>
#include<bits/stdc++.h>

using namespace std;

int add(int n){
    if(n==0){
        return 0;
    }
    return n+add(n-1);
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n=10;
    cout<<add(n)<<endl;


}