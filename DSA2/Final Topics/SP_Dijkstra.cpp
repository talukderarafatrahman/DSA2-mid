#include<iostream>
#include<vector>
using namespace std;

class Graph{
    int n;//no of vertices
    vector<int> d, p, q;
    vector< vector<int> > w;//weight matrix
    bool directed ; //directed ->true, undirected ->false
public:
    Graph(int n, bool dir) : n(n), directed(dir){
        d = vector<int> (n);
        p = vector<int> (n);
        q = vector<int> (n);
        w = vector< vector<int> > (n, vector<int> (n, 0));
    }
    void addEdge(int u, int v, int w1){
        w[u][v] = w1;
        if( !directed ) w[v][u] = w1;
    }
    bool isEdge(int u, int v){
        if(w[u][v] != 0) return true;
        return false;
    }
    void printGraph(){
        cout<<"printing graph:"<<endl;
        for(int u = 0 ; u < n ; u++){
            cout<<u<<" : ";
            for(int v = 0 ; v < n ; v++){
                if( isEdge(u, v) ){
                    cout<<v<<"("<<w[u][v]<<"), ";
                }
            }
            cout<<endl;
        }
    }
    int ExtractMin(){
        int m = INT_MAX;
        int idx = -1;
        //find the vertex belongs to q with min key value
        for(int i = 0 ; i< n ; i++){
            if( q[i]==1 && d[i]<=m ){
                m = d[i];
                idx = i;
            }
        }
        return idx;
    }
    void Dijkstra(int src){
        for(int i=0; i<n ;i++){
            d[i] = INT_MAX;
            q[i] = 1;
        }
        d[src] = 0;
        p[src] = -1;

        for(int i=0;i<n;i++){
            int u = ExtractMin();
            q[u] = 0;
            for(int v =0 ;v<n ;v++){
                if(isEdge(u, v)){
                    if(d[v] > d[u] + w[u][v]){
                        d[v] = d[u] + w[u][v];
                        p[v] = u;
                    }
                }
            }
        }
    }
    void printPath(int d){
        if(d==-1) return;
        printPath(p[d]);
        cout<<d<<"-->";
    }
    void findPath(int src, int dest){
        Dijkstra(src);
        cout<<"distance from "<<src<<" to "<<dest<<" : "<<d[dest]<<endl;
        printPath(dest);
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

    //g.printGraph();
}
