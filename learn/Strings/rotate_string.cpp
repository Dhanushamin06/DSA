#include<bits/stdc++.h>
using namespace std;


int main(){
    string s="hello";
    cout<<((s+s).find("llohe")!=string::npos)<<endl;
    cout<<((s+s).find("llhoe")!=string::npos)<<endl;
    return 0;


}