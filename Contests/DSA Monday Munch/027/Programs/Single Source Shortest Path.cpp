#include <vector> 
#include <queue>
#include <iostream>

using namespace std;

void bfs(int v, vector <vector <pair <int, int>> > &graph, vector <long long> &distance)
{
    distance[v] = 0;
    priority_queue <pair <long long, int> > PQ;
    PQ.push(make_pair(0, v)); 
    
    while(!PQ.empty())
    {
        pair <long long, int> top_v = PQ.top();
        PQ.pop(); 
        
        int v = top_v.second;
        long long weight = -top_v.first; 
        for(int i = 0; i < graph[v].size(); i++)
        {
            int child_v = graph[v][i].first, child_weight = graph[v][i].second; 
            long long new_distance = distance[v] + child_weight;
            if(new_distance < distance[child_v])
            {
                distance[child_v] = new_distance; 
                PQ.push(make_pair(-distance[child_v], child_v));
            }
        }
    }
}

int main() 
{
	int no_of_vertices, no_of_edges; 
	cin >> no_of_vertices >> no_of_edges; 

    vector <vector <pair <int, int> > > graph(no_of_vertices + 1); 
    for(int i = 1; i <= no_of_edges; i++)
    {
        int u, v, weight; 
        cin >> u >> v >> weight; 
        graph[u].push_back(make_pair(v, weight));  
    }
    
    const long long oo = 1e15 + 9;
    vector <long long> distance(no_of_vertices + 1, oo);
    bfs(1, graph, distance);
    
    for(int v = 1; v <= no_of_vertices; v++)
    {
        cout << distance[v] << " ";
    }
    cout << "\n";
    return 0;
}
