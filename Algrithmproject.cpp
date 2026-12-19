#include <bits/stdc++.h>
using namespace std;
bool cmp(const pair<int,pair<pair<int,int>,double>> &a, const pair<int,pair<pair<int,int>,double>> &b){
 return a.second.second>b.second.second;
}
void Shopping(int n){
    int i,m;
    double p=0;
    //vector<pair<pair<int,int>,double>> v1;
    vector<pair<int,pair<pair<int,int>,double>>> v1;
    cout<<"\n\nGreat news! During your journey, you have the opportunity to shop for some fantastic items. Each item comes with a value and weight.";
    cout<<" You have a weight limit 'x' for your shopping bag. Now, we want to make sure you get the most value for your money.\n";
    cout<<"Your preferred weight limit : "; cin>>m;
        for(int i=0;i<n;i++){
        cout<<"Value & weight in city "<<i<<" : ";
        pair<int,pair<pair<int,int>,double>>p1;
        p1.first=i;
        pair<pair<int,int>,double>p2;
        //pair<pair<int,int>,double>p1;
        pair<int,int>p3;
        cin>>p3.first>>p3.second;
        p2.first=p3;
        p2.second=(double)p3.first/p3.second;
        p1.second=p2;
        v1.push_back(p1);
    }
    cout<<endl;
    sort(v1.begin(),v1.end(),cmp);
    for(i=0;i<n;i++){
        if(m>0&&v1[i].second.first.second<=m){
            m-=v1[i].second.first.second;
            p+=v1[i].second.first.first;
            cout<<"In city "<<v1[i].first<<" shopping weight: "<<v1[i].second.first.second<<endl;
        }
        else break;
    }
    if(m>0&&i<n){
        p+=(v1[i].second.second*m);
        cout<<"In city "<<v1[i].first<<" shopping weight: "<<m<<endl;
    }
    cout<<"\nTotal Value: "<<p<<endl;
}
/**********************************************************************************************************/
void addEdge(vector<list<int>> &adj, int v, int w) {
    adj[v].push_back(w);
}

void BFS(const vector<list<int>> &adj, int V, int startVertex) {
    vector<bool> visited(V, false);
    list<int> queue;

    visited[startVertex] = true;
    queue.push_back(startVertex);

    while (!queue.empty()) {
        int s = queue.front();
        cout << s << " ";
        queue.pop_front();

        for (auto adjacent : adj[s]) {
            if (!visited[adjacent]) {
                visited[adjacent] = true;
                queue.push_back(adjacent);
            }
        }
    }
}

void initializeGraph(vector<list<int>> &adj, int &V, int &E) {
    cout << "Enter the number of cities in the country: ";
    cin >> V;
    cout << "Enter the number of path between cities: ";
    cin >> E;

    adj.resize(V);

    cout << "Enter the path (city_1 city_2):" << endl;
    for (int i = 0; i < E; i++) {
        int source, destination;
        cin >> source >> destination;
        addEdge(adj, source, destination);
    }

    int startVertex;
    cout << "Enter the starting vertex for BFS: ";
    cin >> startVertex;

    cout << "Breadth First Traversal starting from vertex " << startVertex << ": \n";
    BFS(adj, V, startVertex);

    Shopping(V);

}

void bfs(){
    int V, E;
    vector<list<int>> adj;

    initializeGraph(adj, V, E);

}

/**********************************************************************************************************/
// Function to perform DFS traversal of a graph
void dfsTraversal(const vector<vector<int>>& graph, int startVertex) {
    stack<int>dfsStack;
    dfsStack.push(startVertex);

    // Create a vector to keep track of visited vertices
    int numVertices = graph.size();
    vector<bool>visited(numVertices, false);

    visited[startVertex] = true;

    cout << "DFS Traversal: ";

    while (!dfsStack.empty()) {
        int currentVertex = dfsStack.top();
        dfsStack.pop();
        cout << currentVertex << " ";

        for (int i = 0; i < graph[currentVertex].size(); i++) {
            int adjacentVertex = graph[currentVertex][i];
            if (!visited[adjacentVertex]) {
                dfsStack.push(adjacentVertex);
                visited[adjacentVertex] = true;
            }
        }
    }

    cout << endl;
}
void DFS(){
    int numVertices, numEdges;
    cout << "Enter the number of cities in the country: ";
    cin >> numVertices;

    // Initialize the adjacency list with empty vectors
    vector<vector<int>> graph(numVertices);

    cout << "Enter the number of path between cities: ";
    cin >> numEdges;

    cout << "Enter the path (city_1 city_2):\n";
    for (int i = 0; i < numEdges; i++) {
        int vertex1, vertex2;
        cin >> vertex1 >> vertex2;

        // Add vertex2 to the adjacency list of vertex1
        graph[vertex1].push_back(vertex2);

        // Uncomment this line for undirected graphs
        graph[vertex2].push_back(vertex1);
    }

    int startVertex;
    cout << "Enter the starting city for your time and cost efficient travel: ";
    cin >> startVertex;


    // Perform DFS traversal
    dfsTraversal(graph, startVertex);
     Shopping(numVertices);

}

/**********************************************************************************************************/
struct Edge {
    int src, dest, weight;
};

int minDistance(int dist[], bool sptSet[], int V) {
    int min = INT_MAX, min_index;

    for (int v = 0; v < V; v++)
        if (sptSet[v] == false && dist[v] <= min)
            min = dist[v], min_index = v;

    return min_index;
}

void printSolution(int dist[], int n) {
    cout << "Vertex    Distance_from_Source\n";
    for (int i = 0; i < n; i++)
        cout << "   " << i << "\t\t" << dist[i] << "\n";
}

void dijkstra(vector<vector<pair<int, int>>>& graph, int src, int V) {
    int dist[V];
    bool sptSet[V];

    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX, sptSet[i] = false;

    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, sptSet, V);

        sptSet[u] = true;

        for (auto& neighbor : graph[u]) {
            int v = neighbor.first;
            int weight = neighbor.second;

            if (!sptSet[v] && dist[u] != INT_MAX && dist[u] + weight < dist[v])
                dist[v] = dist[u] + weight;
        }
    }

    printSolution(dist, V);
}

void Dijkstra() {
    int V, E;

    cout << "Enter the number of vertices: ";
    cin >> V;

    cout << "Enter the number of edges: ";
    cin >> E;

    vector<vector<pair<int, int>>> graph(V);

    cout << "Enter the edges (source destination weight):\n";
    for (int i = 0; i < E; i++) {
        int src, dest, weight;
        cin >> src >> dest >> weight;
        graph[src].push_back({dest, weight});
        graph[dest].push_back({src, weight});
    }

    int sourceVertex;
    cout << "Enter the source vertex (0 to " << V - 1 << "): ";
    cin >> sourceVertex;

    dijkstra(graph, sourceVertex, V);
     Shopping(V);
}

/**********************************************************************************************************/
struct EDGE {
    int city1, city2, cost;
};
void bellman_ford(vector<EDGE>graph, int numVertices, int startVertex){
    vector<int>iteration(numVertices, INT_MAX);
    iteration[startVertex]=0;
    // Relax all edges |V| - 1 times
    for (int i = 0; i<numVertices-1;i++) {
        for(const EDGE& it :graph) {
            if (iteration[it.city1] != INT_MAX && iteration[it.city1] + it.cost< iteration[it.city2]){
                iteration[it.city2] = iteration[it.city1] + it.cost;
            }
        }
    }

    // Check for negative weight cycles
    for (const EDGE& it :graph) {
        if (iteration[it.city1] != INT_MAX &&
            iteration[it.city1] + it.cost < iteration[it.city2]) {
            // Graph contains a negative weight cycle!
            cout << "Not Possible to find any efficient path!" << endl;
            return;
        }
    }

    cout << "Minimum Cost from starting city (" << startVertex << "):" << endl;
    for (int i = 0; i < numVertices;i++) {
        cout << "To " << i << ": " << iteration[i] << endl;
    }
}
void Bellman_Ford(){
       int numVertices, numEdges;
    cout << "Enter the number of vertices in the graph: ";
    cin >> numVertices;

    // Initialize the adjacency list with empty vectors
    vector<EDGE>graph;

    cout << "Enter the number of edges in the graph: ";
    cin >> numEdges;

    cout << "Enter the edges (city1 city2 cost):\n";
    for (int i = 0; i < numEdges; i++) {
        int city1, city2,cost;
        cin >>city1 >>city2>>cost;
        graph.push_back({city1,city2,cost});
    }

    int startVertex;
    cout << "Enter the starting city for your time and cost efficient travel: ";
    cin >> startVertex;


    // Perform DFS traversal
    bellman_ford(graph, numVertices, startVertex);
     Shopping(numVertices);

}
/**********************************************************************************************************/
int main() {
cout<<"                     ~~~~~~**********~~~~~~ WELCOME TO DYNAMIC JOURNEY PLANNER ~~~~~~**********~~~~~~\n\n";
cout<<"Case-1: The cost of moving between cities same.\nCase-2: The cost of moving between cities varies.\n\nTraveler: ";
int t; cin>>t;
if(t==1){
    cout<<"\nCase-1: Starting city relatively closer to your final destination.\nCase-2: Starting city relatively far from your final destination.\n\nTraveler: ";
  cin>>t;
  if(t==1){
    bfs();
  }
  else DFS();
}
else{
    cout<<"\nCase-1: No possibility to earn.\nCase-2: Possibility to earn.\n\nTraveler: ";
    cin>>t;
   if(t==1) Dijkstra();
   else Bellman_Ford();
}
return 0;
}
