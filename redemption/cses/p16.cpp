#include <bits/stdc++.h>

using namespace std;



int main(){
    int n,x;
    long long int sum = 0;
    cin>>n;
    vector <int> weights;
    for(int i = 0; i < n; i++){
        cin>>x;
        weights.push_back(x);
    }
    sum = accumulate(weights.begin(), weights.end(), 0ll);
    long long int mindiff = sum;
    int numSubSets = (1 << n);
    for(int i = 0; i < numSubSets; i++){
        int set = i;
        int index = 0;
        long long int ts = 0;
        while(set){
            if(set&1){
                ts += weights[index];
            }
            set = set >> 1;
            index++;
        }   
        mindiff = min(mindiff, abs(sum - 2*ts));
    }
    cout<<mindiff<<"\n";
    return 0;
}