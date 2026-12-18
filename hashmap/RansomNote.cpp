#include<unordered_map>
#include<iostream>
#include<string>

using namespace std;
class RansomeNote{
    public:
    bool canConstruct(string ransomNote, string magazine) {
        if(ransomNote.length()>magazine.length()){
            return false;
        }
        unordered_map<char,int>map;
        for(char c:magazine){
           map[c]++;     
        }
        for(char c:ransomNote){
            if(map[c]==0){
                return false;
            }
            map[c]--;
        }
        return true;


    }
      
};
int main(){
    RansomeNote r;
    cout<<sr.canConstruct("aaaa", "aabba")<<endl;
    return 0;
    
}