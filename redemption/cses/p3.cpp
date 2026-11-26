#include <bits/stdc++.h> 


using namespace std;



int main(){
    int n, x;
    cin>>n;
    vector <int> nums(n);
    long long int total = 0;
    int maxima = 0;
    for(int i = 0; i < n; i++){
        cin>>x;
        maxima = max(maxima, x);
        total += (maxima - x);
    }
    cout<<total<<'\n';
    return 0;
}

