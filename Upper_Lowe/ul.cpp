#include<iostream>
#include<stdlib.h>
#include<string.h>
#include<cctype>
using namespace std;
int main(){
    char word[20];
    cout<<"enter a string:";
    cin.getline(word, sizeof(word));
    cout<<word<<endl;
    char upper[20],lower[20];
    int u = 0, l = 0;
    for(int i=0;i<strlen(word);i++){
        if(isupper(word[i])){
            upper[u++]=word[i];
        }
        else if(islower(word[i])){
            lower[l++]=word[i];
        }
    }
    upper[u] = '\0';
    lower[l] = '\0';
    
    cout << "Uppercase letters: " << upper << endl;
    cout << "Lowercase letters: " << lower << endl;
    return 0;
}