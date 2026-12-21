#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int count[26]={0};
        for(char c:magazine){
            count[c-'a']++;
        }
        for(char c:ransomNote){
            if(count[c-'a']==0){
                return false;
            }
            count[c-'a']--;
        }
        return true;


    }
    
};

int main(){
    Solution s;
    string ransome;
    cin>>ransome;
    string magazine;
    cin>>magazine;
    cout<<s.canConstruct(ransome,magazine)<<endl;


}
