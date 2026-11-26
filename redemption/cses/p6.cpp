#include <bits/stdc++.h> 

using namespace std;

int MAX_BOARD_SIZE = 100001;
vector <long long int> cache(MAX_BOARD_SIZE, 0);

void populateCache(){
    cache[0] = 0;
    cache[1] = 0;
    cache[2] = 6;
    cache[3] = 28;
    cache[4] = 96;
    for(long long int i = 5; i < MAX_BOARD_SIZE; i++){
        long long int total = 0;
        // corner squares
        total += 4*(i*i - 3);
        // semi-corner squares
        total += 8*(i*i - 4);
        // inner squares at boundary
        total += 4*(i-4)*(i*i - 5);
        // layer l-1 
        total += 4*(i-4)*(i*i - 7);
        total += 4*(i*i - 5);
        total += (i-4)*(i-4)*(i*i - 9);
        cache[i] = total/2;
    }
    return;
}


int main(){
    populateCache();
    int n;
    cin>>n;
    for(int i = 1; i <= n; i++) cout<<cache[i]<<" ";
    cout<<'\n';
    return 0;
}

