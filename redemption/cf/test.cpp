#include <bits/stdc++.h> 

using namespace std;

int main(){
    int t, n, k;
    cin>>t;
    while(t--){
        cin>>n>>k;
        vector <int> nums(n, 0);
        for(int i = 0; i < n; i++) cin>>nums[i];
        int mex = -1;
        vector <int> windowsXP(k-1, 0);
        for(int i = 0; i < n; i++){
            if(nums[i] < k-1) windowsXP[nums[i]] = 1;
        }
        for(int i = 0; i < k-1; i++){
            if(windowsXP[i] == 0){
                mex = i;
                break;
            }
        }
        if(mex == -1) mex = k-1;
        cout<<mex<<"\n";
    }
}