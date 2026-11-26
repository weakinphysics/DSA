#include <bits/stdc++.h>

using namespace std;

long long int mod = 1e9 + 7;

long long int binpow(long long int x, int y){
    if(y == 0) return 1;    
    return (binpow((x*x)%mod, y >> 1)*((y&1)?x:1))%mod;
}

int main(){
    int n;
    cin>>n;
    long long int two = 2;
    long long int ans = binpow(2, n);
    cout<<ans<<"\n";
}