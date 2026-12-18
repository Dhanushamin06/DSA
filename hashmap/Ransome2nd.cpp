#include<unordered_map>
#include<iostream>
#include<string>

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int count[26];
        for(char c:magazine){
            count[c-"a"]++;
        }
        for(char c:ransomeNote){
            if(count[c-'a']==0){
                return false;
            }
            count[c='a']--;
        }
        return true;


    }
    
};
