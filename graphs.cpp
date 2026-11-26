#include <bits/stdc++.h>

using namespace std;


class Disjoint_set{
    vector <int> parents;
    vector <int> ranks;
    
    Disjoint_set(int numVertices, int numEdges, vector <vector<int>> &initEdges = {{}}){
        this->numVertices = numVertices;
        this->numEdges = numEdges;
        this->parents.resize(numVertices, 0);
        this->ranks.resize(numVertices, 0);
        for(int i = 0; i < numVertices; i++){
            this->parents[i] = i;
        }
        if(initEdges.empty()) return;
        for(auto e : initEdges){
            this->unionByRank(e);
        }
    }

    int getParent(int a){
        while(this->parents[a] != a) a = this->parents[a];
        return a;
    }


    bool unionByRank(vector <int> &edge){
        int a = this->getParent(edge[0]);
        int b = this->getParent(edge[1]);
        
        if(a == b) return false;

        if(this->ranks[a] > this->ranks[b]){
            this->parents[b] = a;
        }
        else if(this->ranks[a] == this->ranks[b]){
            this->parents[b] = a;
            this->ranks[a]++;
        }
        else{
            this->parents[b] = a;
        }
        return true;
    }

    void parentify(){

    }

    

};

class Graph{
    
    int vertexCount;
    vector <vector<int>> edges;
    vector <vector<int>> adj;
    vector <vector<int>> mat;
    vector <vector<int>> incidence;

    Graph(){
        // empty constructor 
    }

    Graph(int n, vector <vector<int>> &edges){
        // this feeds the edges and the vertices
    }
    Graph(Graph &x){
        // copy constructor
    }

    vector <int> singleSourceShortestPaths(int source){
        vector <int> distances;
        return distances;
    }

    vector <vector<int>> stronglyConnectedComponents(){
        // implements Kosaraju
        vector <vector<int>> sccs;
        return sccs;
    }

    vector <vector<int>> MST(){
        // implements Kruskal's algorithm
        vector <vector<int>> spanningTree;
        priority_queue <pair<int, vector<int>> pq;
        
        int numEdges = this->edges.size();
        int numVertices = this->vertices.size();
        for(int i = 0; i < numEdges; i++){
            pq.push({this->edges[i][2], {this->edges[i][0], this->edges[i][1]}})
        }
                
        Disjoint_set ds(numVertices, numEdges);

        int mstWeight = 0;

        while(!pq.empty()){
            int weight = pq.top().first;
            vector <int> e = pq.top().second;
            pq.pop();
            bool test = ds.unionByRank(e[0], e[1]);
            if(test){
                spanningTree.append(e);
                mstWeight += weight;
            }
        }
        
        return spanningTree;
    }


    vector <vector<int>> Prims(){
        // implements Prim's algorithm
        vector <vector<int>> spanningTree;
        vector <int> visited(this->numVertices);
        priority_queue <int, pair<int, int>> pq;
        
        
        return spanningTree;
    }


    int maxFlow(){
        return  0;
    }

    vector <vector<double>> allPairsShortestPaths(){
        // implements Floyd-Warshall
        int n = this->vertexCount;
        vector <vector<double>> distances(n, vector <double> (n));
        for(int k = 0; k < n; k++){
            for(int i = 0; i < n; i++){
                for(int j = 0; j < n; j++){
                    
                }
            } 
        }

        return distances;
    }

    vector <int> articulationPoints(){
        // implements articulation points;
        vector <int> choke;
        return choke;
    }

    vector <vector<int>> cutSet(){
        vector <vector<int>> selection;
        return selection;
    }

    

    bool checkBipartite(){
        return false;
    }

    int coloring(){
        return 0;
    }
};



int main(){
    cout<<"Hello"<<endl;
    return 0;
}




