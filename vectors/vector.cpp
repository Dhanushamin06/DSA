#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<char>vect;
    for(int i=0;i<26;i++){
        vect.push_back('a'+i);
    }
    for(char i:vect){
        cout<<i;
    }
    cout<<endl;
    return 0;
}