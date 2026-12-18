#include<bits/stdc++.h>
using namespace std;

class verify_palindrome{
    public:
      bool palindrome(string &s){
        int l=0;
        int r=s.length()-1;
        while(l<r){
            while(!isalnum(s[r]) && r>l){
                r--;
            }
            while(!isalnum(s[l]) && l<r){
                l++;
            }
            if(tolower(s[l])!=tolower(s[r])){
                return false;
            }
            l++;
            r--;
        }
        return true;
      }
      
};
int main(){
    verify_palindrome obj;
    string s;
    cin>>s;
    if(obj.palindrome(s)){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    
}