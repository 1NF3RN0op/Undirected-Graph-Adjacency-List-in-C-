#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a,b;
    cout << "Enter the number of vertices: ";
    cin >> a;
    cout << "Enter the number of edges: ";
    cin >> b;

    //Storing all neighbors of vertex i at adj[i]//
    vector<vector<int>> adj(a);

    //Entering edges between two vertices//
    cout << "Enter edges between two vertices (u v):" << endl;
    for (int i=0; i<b; i++)
    {
        int u,v;
        cout << "Edge " << (i+1) << ": ";
        cin >> u >> v;
        adj[u].push_back(v);//u can go to the v//
                                                       //Because this is undirected//
        adj[v].push_back(u);   //v can go to the u//
    }

    //Printing the adjacency list//
    cout << "\nAdjacency List:" << endl;
    for (int i=0; i<a; i++)
    {
        cout << "Vertex " << i << ": ";
        for (int x:adj[i])
        {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}

