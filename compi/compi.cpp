#include <bits/stdc++.h>

using namespace std;

long mod = 998244353;

typedef long long lli;

int main(){ 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, n, m;
    cin>>t;
    while(t--){
        cin>>n;
        vector <int> nums(n);
        for(int i = 0; i < n; i++) cin>>nums[i];
        int negativeCount = 0;
        vector <vector<int>> ranges;
        vector <int> curr;
        for(int i = 0; i < n; i++){
            // you cannot propagate through zeros
            if(nums[i] == 0){
                ranges.push_back(curr);
                curr.clear();
            }
            else curr.push_back(nums[i]);
        } 
        ranges.push_back(curr);
        int k = ranges.size();
        long long int sum = 0;
        for(int i = 0; i < k; i++){
            int m = ranges[i].size();
            int minAbs = INT_MAX;
            int negatives = 0;
            for(int j = 0; j < m; j++){
                minAbs = min(minAbs, abs(ranges[i][j]));
                if(ranges[i][j] < 0) negatives++;
                sum += abs(ranges[i][j]);
            }
            if(negatives&1){
                sum -= 2*minAbs;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}   


