#include <bits/stdc++.h>
#include <iostream>

using namespace std;

int mod  = int(1e9) + 7;

// this brings back fond memories

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, target;
    cin>>n;
    cin>>target;
    vector <int> coins(n);
    for(int i = 0; i < n; i++) cin>>coins[i];
    // there was the remainder rule. right now, we use dp
    vector<int> dp(target+1, 0);
    for(int i = 0; i < n; i++) dp[0] = 1;
    sort(coins.begin(), coins.end());
    for(int j = 0; j < n; j++){
        for(int i = 1; i <= target; i++){
            if (coins[j] <= i) dp[i] += dp[(i - coins[j])]; 
            if (dp[i] >= mod) dp[i] -= mod;
        }
    }

    cout<<dp[target]%mod<<'\n';
    return 0;
}