#include<bits/stdc++.h>
using namespace std;


class Longest_Palindromic_Substring{
    public:

      pair<int,int> expand(int left,int right,int n,string s) {
       while(left>=0 && right<n && s[left]==s[right]){
            right ++;
            left--;

          }
          return {left+1,right-1};

        }
    
     string LongestPalindrome(string s){
        int start=0;
        int end=0;
        int  n=s.length();
        for(int i=0;i<n;i++){
          auto [l1,r1]=expand(i,i,n,s); //for odd length substring
          auto [l2,r2]=expand(i,i+1,n,s);//for even length substring

          if(r1-l1>end-start){
            start=l1;
            end=r1;
          }

          if (r2-l2>end-start){
            start=l2;
            end=r2;
          }
          


        }
        return s.substr(start,end-start+1);  
      }
};


int main(){
  Longest_Palindromic_Substring substr;
  string s;
  cout<<"enter the string"<<endl;
  cin>>s;
  string str=substr.LongestPalindrome(s);
  cout<<"longest palindrome  substring:"<<str<<"\tLength:"<<str.length()<<endl;
}