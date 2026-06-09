#include <iostream>
#include <climits>
using namespace std;

class CityMap
{
    int roads[10][10];
    int dist[10];
    int parent[10];
    bool visited[10];
    int n;
public:
    CityMap(int size)
    {
        n = size;

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                roads[i][j] = 0;
            }
        }
    }
    void connectRoad(int a, int b, int t)
    {
        roads[a][b] = t;
        roads[b][a] = t;
    }
    void shortestRoute(int start)
    {
        for(int i=0;i<n;i++)
        {
            dist[i] = INT_MAX;
            visited[i] = false;
            parent[i] = -1;
        }
        dist[start] = 0;

        for(int count=0; count<n-1; count++)
        {
            int u = -1;
            int mn = INT_MAX;

            for(int i=0;i<n;i++)
            {
                if(!visited[i] && dist[i] < mn)
                {
                    mn = dist[i];
                    u = i;
                }
            }

            visited[u] = true;

            for(int v=0; v<n; v++)
            {
                if(roads[u][v] != 0 &&
                   !visited[v] &&
                   dist[u] + roads[u][v] < dist[v])
                {
                    dist[v] = dist[u] + roads[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    void showRoute(int target)
    {
        if(target == -1)
            return;

        showRoute(parent[target]);
        cout << target << " ";
    }

    int travelTime(int start, int target)
    {
        shortestRoute(start);

        cout << "Route: ";
        showRoute(target);
        cout << endl;

        cout << "Time: " << dist[target] << endl;

        return dist[target];
    }

    void emergencyRoute(int H, int M, int P)
    {
        cout << "Hospital -> Medical Supply Center" << endl;
        int t1 = travelTime(H, M);

        cout << endl;

        cout << "Medical Supply Center -> Patient" << endl;
        int t2 = travelTime(M, P);

        cout << endl;
        cout << "Total Minimum Time = " << t1 + t2 << endl;
    }
};

int main()
{
    CityMap city(6);
    city.connectRoad(0,1,4);
    city.connectRoad(0,2,2);
    city.connectRoad(1,2,1);
    city.connectRoad(1,3,5);
    city.connectRoad(2,3,8);
    city.connectRoad(2,4,10);
    city.connectRoad(3,5,6);
    city.connectRoad(4,5,3);

    int H = 0;
    int M = 3;
    int P = 5;

    city.emergencyRoute(H,M,P);

    return 0;
}