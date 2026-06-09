#include <iostream>
using namespace std;

class DSU
{
    int parent[10];
public:
    DSU()
    {
        for(int i=0;i<10;i++)
            parent[i]=i;
    }
    int find(int x)
    {
        while(parent[x]!=x)
            x=parent[x];

        return x;
    }
    void unionSet(int x,int y)
    {
        int px=find(x);
        int py=find(y);

        if(px!=py)
            parent[py]=px;
    }
    int maxElement(int x)
    {
        int root=find(x);
        int mx=root;

        for(int i=0;i<10;i++)
        {
            if(find(i)==root && i>mx)
                mx=i;
        }

        return mx;
    }
};
int main()
{
    DSU d;

    d.unionSet(1,2);
    d.unionSet(2,5);
    d.unionSet(5,7);

    cout<<"Maximum element = "<<d.maxElement(1);

    return 0;
}