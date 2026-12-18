#include<bits/stdc++.h>
using namespace std;

class longest_substring_without_repeating{
    public:
      vector<int> Substring_without_repeating(string &s){
        vector<int> lastseen(256,-1);
        int l;
        int r;
        int maxlen=0;
        int left=0;
        for(int right=0;right<s.length();right++){
            char current=s[right];
            if(lastseen[current]>=left){
                left=lastseen[current]+1;
            }
            lastseen[current]=right;
            if(right-left+1>maxlen){
                maxlen=right-left+1;
                l=left;
                r=right;

            }



      }
      return {maxlen,l,r};
}
};

int main(){
    longest_substring_without_repeating s;
    string st;
    cout<<"enter string:"<<endl;
    cin>>st;
    vector <int> result=s.Substring_without_repeating(st);
    cout<<"Maxlen:"<<result[0]<<endl;
    cout<<"Starting Index:"<<result[1]<<endl;
    cout<<"end index:"<<result[2]<<endl;
    cout<<"Longest substring:"<<st.substr(result[1],result[0])<<endl;

}