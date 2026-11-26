#include <bits/stdc++.h>

using namespace std;


void recursive(int n, int a, int b, int c){
    if(n == 1) cout<<a<<" "<<c<<"\n";
    else{
        recursive(n-1, a, c, b);
        recursive(1, a, b, c);
        recursive(n-1, b, a, c);
    }
    return;
}



int main(){
    int n;
    cin>>n;
    int init = 0;
    int copy = n;
    while(copy--){
        init = 2*init + 1;
    }
    cout<<init<<endl;
    recursive(n, 1, 2, 3);
}