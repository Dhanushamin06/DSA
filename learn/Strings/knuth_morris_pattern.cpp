#include<bits/stdc++.h>
using namespace std;

string rearrange(const string &a,const string &b){
  vector <int>freq_a(256,0),freq_b(256,0);
  for(unsigned char c:a) freq_a[c]++;
  for(char c:b) freq_b[c]++;
  
  for(auto c:b){
    if(freq_a[c]<freq_b[c]) return a;
  }
  int m=b.size();
  vector <int> fail(m,0);
  

}

int main(){
  string a,b;
  cin>>a>>b;
  cout<<rearrange(a,b)<<endl;
}