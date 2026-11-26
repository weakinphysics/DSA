#include <bits/stdc++.h>

using namespace std;


int customDFS(int vertex, int current_minima, vector<int> &visited, vector <vector<int>> &residualGraph){
    int maxVal = INT_MAX;
    int m = residualGraph[vertex].size();
    for(int i = 0; i < vertices; i++){
        if((!visited[i]) && residualGraph[vertex][i] > 0){
            // gotta update the residual graph before committing to this 
            visited[i] = 1;
            int thisTraversal = customDFS(i, min(current_minima, residualGraph[vertex][i]), visited, residualGraph);
            maxVal = min(thisTraversal, maxVal);
            break;
        }
    }
    if(maxVal == INT_MAX) return 0;
    return maxVal; 
}

int solveMaxFlow(int vertices, vector<vector<int>> &adjacencyList){
    
    // this is an implementation of Ford Fulkerson. Improve this to poly time soon. 

    vector <vector<int>> residualGraph(vertices);
    vector <int> visited(vertices, 0);
    while(true){
        std::fill(visited.begin(), visited.end(), 0);

    }
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m, a, b, c;
        cin>>n>>m;
        vector <vector<int>> adjacencyList(n);
        for(int i = 0; i < m; i++){
            cin>>a>>b>>c;
            adjacencyList[a].push_back([b, c]);
        }
        cout<<solveMaxFlow(n, adjacencyList)<<endl;
    }   
    return 0;
}