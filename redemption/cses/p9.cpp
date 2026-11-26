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
    long long int n;
    cin>>n;
    cout<<factorCount(n,5)<<'\n';
    return 0;
}