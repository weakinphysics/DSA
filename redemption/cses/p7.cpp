#include <bits/stdc++.h>

using namespace std;

int main(){
    long long int n;
    cin>>n;
    long long int sum = (n*(n+1))/2;
    if(sum&1){
        cout<<"NO\n";
    }
    else{
        long long int half = sum/2;

        vector <int> set1;
        vector <int> set2;
        // two sols, one binary search, other linear
        long long int now = 0;
        long long int delta = 0;
        while(n){
            if(now + n < half){
                set2.push_back(n);
                now += n;
            }
            else{
                delta = half - now;
                set2.push_back(delta);
                break;
            }
            n--;
        }
        while(n){
            if(n!=(int)delta) set1.push_back(n);
            n--;
        }
        cout<<"YES\n";
        cout<<set1.size()<<"\n";
        for(auto it: set1) cout<<it<<" ";
        cout<<"\n";
        cout<<set2.size()<<"\n";
        for(auto it: set2) cout<<it<<" ";
        cout<<"\n";
    }
    return 0;
}