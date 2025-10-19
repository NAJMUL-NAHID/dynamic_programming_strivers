#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
ll fibonacci(ll n , vector<ll> &dp){
    if(n<=1) return n;
    if(dp[n]!=-1) return dp[n];

    dp[n]=fibonacci(n-1,dp)+fibonacci(n-2,dp);
    return dp[n];
}

int main()
{
    ll n;
    cin>>n;
    vector<ll> dp(n+1,-1);
    cout<<fibonacci(n,dp)<<endl;
    for(auto x:dp){
        cout<<x<<" ";
    }
    
    
    return 0;
}