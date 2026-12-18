#include<bits/stdc++.h>
using namespace std;
class solution{

    public:
      vector<int> decrypt(vector<int> code,int k){
        int sum=0;
        vector<int>result(code.size(),0);
        int n=code.size();
        if(k==0){
            return result;
        }
        if(k>0){
            for(int i=1;i<=k;i++){
                sum+=code[i%n];
            }
            for(int i=0;i<n;i++){
                result[i]=sum;
                sum-=code[(i+1)%n];
                sum+=code[(i+k+1)%n];

            }
        }
        else{
            k=-k;
            for(int i=0;i<k;i++){
                sum+=code[(n-i-1)%n];
            }
            for(int i=0;i<n;i++){
                result[i]=sum;
                sum-=code[(n-k+i)%n];
                sum+=code[i%n];

           }

        }
        return result;

      }

};

int main(){solution s;
    int k;
    cin>>k;
    vector<int> code;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        code.push_back(x);
    }
    vector<int> result=s.decrypt(code,k);
    for(int i=0;i<n;i++){
        cout<<result[i]<<" ";
    }
    return 0;
    
}