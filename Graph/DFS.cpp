#include<iostream>
#include<vector>

using namespace std;

class Graph{
    public:
    int V;
    vector<vector<int>> adj;

    Graph(int vertices){
        V = vertices;
        adj.resize(V);
    }

    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int node , vector<bool>& visited){
        visited[node] = true;
        cout<<node<<" ";

        for(int neighbor : adj[node]){
            if (!visited[neighbor])
            {
                dfs(neighbor,visited);
            }
            
        }
    }

    void DFS(int start){
        vector<bool> visited(V,false);
        dfs(start,visited);
    }
};

int main(){
    Graph g(6);

    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(1,4);
    g.addEdge(2,5);

    cout << "DFS: ";
    g.DFS(0);
}