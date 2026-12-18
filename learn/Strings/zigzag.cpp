#include<bits/stdc++.h>
using namespace std;

string zigzag_convert(string s,int numrow){
    if(numrow==1 || numrow>=s.size()){
        return s;
    }
    int cycle=2*(numrow-1);
    int n=s.size();
    string result;
    result.reserve(n);
    for(int r=0;r<numrow;r++){
        for(int j=0;j+r<n;j+=cycle){
            result+=s[r+j];

            int diag=j+cycle-r;
            if(r!=0 && r!=numrow-1 && diag<n){
                result+=s[diag];
            }



        }
    }
    return result;

}

int main(){
    string st="paypalishiring";
    int numrow=14;
    cout<<zigzag_convert(st,numrow)<<endl;

}