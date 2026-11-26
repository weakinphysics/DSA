#include <bits/stdc++.h>

using namespace std;


void recursive(string &straw, int maxL, vector <int> &dict, vector <string> &collect){
    if(straw.size() == maxL){
        collect.push_back(straw);
        return;
    }
    for(int i = 0; i < 26; i++){
        if(dict[i]){
            straw.push_back(i + 'a');
            dict[i]--;
            recursive(straw, maxL, dict, collect);
            straw.pop_back();
            dict[i]++;
        }
    }
    return;
}




int main(){
    string s;
    cin>>s;
    string straw = "";
    int maxL = s.size();
    vector <int> dict(26, 0);
    for(int i = 0; i < maxL; i++){
        dict[s[i] - 'a']++;
    }
    vector <string> collect;
    recursive(straw, maxL, dict, collect);
    cout<<collect.size()<<"\n";
    for(auto it: collect){
        cout<<it<<"\n";
    }
    return 0;
}