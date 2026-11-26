#include <bits/stdc++.h> 


using namespace std;


void collatzConjecture(long long x){
    // simulate
    while(x != 1){
        cout<<x<<" ";
        if(x&1) x = 3*x + 1;
        else x = x >> 1;
    }
    cout<<"1\n";
}

int main(){
    long long n;
    cin>>n;
    collatzConjecture(n);
    return 0;
}

