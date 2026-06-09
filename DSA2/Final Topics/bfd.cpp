#include<iostream>
#include<vector>
#include<climits> // Included for INT_MAX
using namespace std;

class Graph{
    int n; // no of vertices
    vector<int> d, p;
    vector< vector<int> > w; // weight matrix
    bool directed; // directed -> true, undirected -> false

public:
    Graph(int n, bool dir) : n(n), directed(dir){
        d = vector<int> (n);
        p = vector<int> (n);
        w = vector< vector<int> > (n, vector<int> (n, 0));
    }

    void addEdge(int u, int v, int w1){
        w[u][v] = w1;
        if(!directed) w[v][u] = w1;
    }

    bool isEdge(int u, int v){
        if(w[u][v] != 0) return true;
        return false;
    }

    void printGraph(){
        cout << "printing graph:" << endl;
        for(int u = 0 ; u < n ; u++){
            cout << u << " : ";
            for(int v = 0 ; v < n ; v++){
                if(isEdge(u, v)){
                    cout << v << "(" << w[u][v] << "), ";
                }
            }
            cout << endl;
        }
    }

    // Replaced Dijkstra with BellmanFord
    // Returns false if a negative-weight cycle is detected, true otherwise
    bool BellmanFord(int src){
        // Step 1: Initialize distances and parents
        for(int i = 0; i < n; i++){
            d[i] = INT_MAX;
            p[i] = -1;
        }
        d[src] = 0;

        // Step 2: Relax all edges |V| - 1 times
        for(int i = 1; i <= n - 1; i++){
            for(int u = 0; u < n; u++){
                for(int v = 0; v < n; v++){
                    if(isEdge(u, v)){
                        // Prevent overflow by checking if d[u] is INT_MAX
                        if(d[u] != INT_MAX && d[v] > d[u] + w[u][v]){
                            d[v] = d[u] + w[u][v];
                            p[v] = u;
                        }
                    }
                }
            }
        }

        // Step 3: Check for negative-weight cycles
        for(int u = 0; u < n; u++){
            for(int v = 0; v < n; v++){
                if(isEdge(u, v)){
                    if(d[u] != INT_MAX && d[v] > d[u] + w[u][v]){
                        cout << "Graph contains a negative-weight cycle!" << endl;
                        return false;
                    }
                }
            }
        }
        return true;
    }

    void printPath(int d_node){
        if(d_node == -1) return;
        printPath(p[d_node]);
        cout << d_node << "-->";
    }

    void findPath(int src, int dest){
        if(BellmanFord(src)){
            if(d[dest] == INT_MAX){
                cout << "No path exists from " << src << " to " << dest << endl;
            } else {
                cout << "distance from " << src << " to " << dest << " : " << d[dest] << endl;
                printPath(dest);
                cout << "End" << endl;
            }
        } else {
            cout << "Shortest paths cannot be reliably calculated due to a negative cycle." << endl;
        }
    }
};

int main(){
    Graph g(6, true);
    g.addEdge(0, 1, 4);
    g.addEdge(0, 2, 2);
    g.addEdge(1, 2, 5);
    g.addEdge(1, 3, 10);
    g.addEdge(2, 4, 3);
    g.addEdge(3, 5, 11);
    g.addEdge(4, 3, 4);

    g.findPath(0, 5);
}
