#include<iostream>
#include<vector>

using namespace std;

class Graph{
    int n;//num of vertices
    vector<int> key, parent, q;
    vector<vector<int>> adj;
    bool directed;

public:
    Graph(int n, bool dir): n(n), directed(dir){
        key= vector<int> (n);
        parent= vector<int> (n);
        q= vector<int> (n);
        adj= vector<vector<int>> (n,vector<int> (n,0));
    }

    void addEdge(int u, int v, int w){
        adj[u][v] = w;
        if(!directed){
            adj[v][u]=w;
        }
    }

    bool isEdge(int u, int v){
        if(adj[u][v]!=0) return true;
        return false;
    }

    void printGraph(){
        cout<<"Graph:"<<endl;
        for(int u=0;u<n;u++){
            cout<<u<<": ";
            for(int v=0;v<n;v++){
                if(isEdge(u,v)){
                    cout<<v<<"-->"<<adj[u][v];
                }
            }
            cout<<endl;
        }
    }

    int ExtractMin(){
        int MAX= INT_MAX;
        int index=-1;
        for(int i=0;i<n;i++){
            if(q[i]==1 && key[i]<MAX){
                MAX=key[i];
                index=i;
            }
        }
        return index;
    }

    void Prims(int src){
       //initialisation
       for(int i=0;i<n;i++){
        q[i]=1;
        key[i]=INT_MAX;
       }
       key[src]=0;
       parent[src]=-1;
       //prims
       for(int i=0;i<n;i++){
        int u= ExtractMin();
        q[u]=0;
        for(int v=0;v<n;v++){
            if(isEdge(u,v)){
                //change the condition to adj[u][v]>key[v] if MAXIMUM SPANNING TREE IS ASKED
                if(q[v]==1 && adj[u][v]<key[v]){//weight<key
                    key[v]=adj[u][v];
                    parent[v]=u;
                }
            }
        }
       }
       cout<<"Choosen edges for MST:"<<endl;
       int cost=0;
       for(int u=0;u<n;u++){
            if(u!=src){
                cout<<u<<"---"<<parent[u]<<"("<<key[u]<<")"<<endl;
                cost+=key[u];
            }
       }
       cout<<"Cost of MST: "<<cost<<endl;
    }
};

int main(){
    Graph g(6, false);
    g.addEdge(0,1,5);
    g.addEdge(0,2,6);
    g.addEdge(1,2,8);
    g.addEdge(1,3,9);
    g.addEdge(1,4,15);
    g.addEdge(2,3,1);
    g.addEdge(3,4,2);
    g.addEdge(4,5,20);
    g.addEdge(3,5,4);
    g.Prims(0);

}
