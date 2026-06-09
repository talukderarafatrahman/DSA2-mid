#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class DisjointSet{
    int n;
    vector<int> p, Rank;

public:
    DisjointSet(int n): n(n){
        p=vector<int> (n);
        Rank= vector<int> (n);
    }

    int Find(int x){
        if(x!=p[x])
            p[x]=Find(p[x]);//path compression
        return p[x];
    }

    void MakeSet(int x){
        p[x]=x;
        Rank[x]=0;
    }

    void Union(int x, int y){
        int a=Find(x);
        int b=Find(y);

        if(a==b){
            return;
        }

        //union by rank
            if(Rank[a]>Rank[b]){
                p[b]=a;
            }
            else{
                p[a]=b;
                if(Rank[a]==Rank[b]){
                    Rank[b]++;
                }
            }

        }

};

class Graph{
    int n;//num of vertices
    vector<vector<int>> edges;

public:
    Graph(int n): n(n){
    }

    void addEdge(int u, int v, int w){
        edges.push_back({w,u,v});
    }


    void Kruskal(){
        DisjointSet ds(n);
        for(int i=0;i<n;i++){
            ds.MakeSet(i);
        }
        sort(edges.begin(),edges.end());

        vector<vector<int>> T;

        for(int i=0; i<edges.size(); i++){
            int w=edges[i][0];
            int u=edges[i][1];
            int v=edges[i][2];

            if(ds.Find(u)!=ds.Find(v)){
                T.push_back({u,v,w});
                ds.Union(u,v);
            }
        }

        int cost=0;
        cout<<"Chosen for MST:"<<endl;
        for(int i=0;i<T.size();i++){
            cout<<"("<<T[i][0]<<","
                <<T[i][1]<<","
                <<T[i][2]<<")"<< endl;
                cost+=T[i][2];
        }
        cout<<"Cost of MST: "<<cost<<endl;
    }
};

int main(){
    Graph g(6);
    g.addEdge(0,1,5);
    g.addEdge(0,2,6);
    g.addEdge(1,2,8);
    g.addEdge(1,3,9);
    g.addEdge(1,4,15);
    g.addEdge(2,3,1);
    g.addEdge(3,4,2);
    g.addEdge(4,5,20);
    g.addEdge(3,5,4);
    g.Kruskal();

}
