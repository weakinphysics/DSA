#include <bits/stdc++.h> 

using namespace std;



int main(){
    int n, x, y;
    cin>>n;
    int t = n;
    // triangular structure with direction flips 
    while(t--){
        cin>>y>>x;
        long long int layer = max(y, x);
        long long int largestPrevSquare = (layer-1)*(layer-1);
        long long int square = layer*layer;
        if(layer & 1){
            if(x < y){
                cout<<largestPrevSquare + x<<'\n'; 
            }
            else{
                cout<<square - y + 1<<"\n";
            }
        }   
        else{
            if(x < y){
                cout<<square - x + 1<<'\n';
            }
            else{
                cout<<largestPrevSquare + y<<'\n';
            }
        }
    }


    return 0;
}

