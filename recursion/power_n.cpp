#include<bits/stdc++.h>
using namespace std;

double solve(double x, long long n) {

        if (n == 0) {
            return 1.0;
        }

        double half = solve(x, n / 2);

        if (n % 2 == 0) {
            return half * half;
        }

        return x * half * half;
    }


double myPow(double x, int n) {

        long long power = n;

        if (power < 0) {
            x = 1 / solve(x,-power);
        }

        return solve(x, power);
    }
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double x;
    int n;
    cin>>x;
    cin>>n;
    cout<<myPow(x,n)<<endl;
    
}