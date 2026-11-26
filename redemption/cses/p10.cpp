#include <bits/stdc++.h>

using namespace std;

int factorCount(long long int num, long long int factor){
    int totalFactors = 0;
    long long int f = factor;
    while(num/f){
        totalFactors += num/f;
        f*=factor;
    }
    return totalFactors;
}

int main(){
    int t,a,b;
    cin>>t;
    while(t--){
        cin>>a>>b;
        int amx = max(a, b);
        int imn = min(a, b);
        if(amx > 2*imn){
            cout<<"NO\n";
            continue;
        }
        else if((amx - imn)%3 != imn%3){
            cout<<"NO\n";
            continue;
        }
        else cout<<"YES\n";
    }
    return 0;
}