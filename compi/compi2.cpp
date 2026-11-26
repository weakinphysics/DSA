#include <bits/stdc++.h>

using namespace std;

long mod = 998244353;



int main(){ 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, n, m;
    cin>>t;
    while(t--){
        int x, y, z;
        cin>>x>>y>>z;
        if(x >= y && x >= z){
            string ans = ""; 
            for(int i = 0; i < x + y + z; i++){
                ans.push_back('P');
            }
     
            cout<<ans<<endl;
        }
        else if(y >= x && y >= z){
            string ans = ""; 
            for(int i = 0; i < x + y + z; i++){
                ans.push_back('R');
            }
            cout<<ans<<endl;
        }
        else if(z >= x && z>= y){
            string ans = ""; 
            for(int i = 0; i < x + y + z; i++){
                ans.push_back('S');
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}   


