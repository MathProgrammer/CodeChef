#include <iostream>
#include <vector> 

using namespace std;

const int NO_COLOUR = 0, RED = 1, BLUE = 2;

int dfs_bipartite_check(vector <vector <int> > &graph, 
    vector <int> &colour, 
    int v, 
    int parent_v, 
    int colour_v)
{
    colour[v] = colour_v; 
    //cout << "Colour " << v << " = " << colour_v << "\n";
    
    int is_possible = true;
    int next_colour = (colour_v == RED ? BLUE : RED);
    
    for(int child_v : graph[v])
    {
        if(child_v == parent_v)
        {
            continue;
        }
        
        if(colour[child_v] == colour[v])
        {
            is_possible = false;
            break;
        }
        
        if(colour[child_v] != NO_COLOUR)
        {
            continue;
        }
        
        if(!dfs_bipartite_check(graph, colour, child_v, v, next_colour))
        {
            is_possible = false; 
            break;
        }
    }
    
    return is_possible;
}

void solve()
{
	int no_of_vertices, no_of_edges; 
	cin >> no_of_vertices >> no_of_edges; 
	
	vector <vector <int> > graph(no_of_vertices + 1); 
	for(int i = 1; i <= no_of_edges; i++)
	{
	    int u, v; 
	    cin >> u >> v; 
	    
	    graph[u].push_back(v); 
	    graph[v].push_back(u); 
	}
	
	vector <int> colour(no_of_vertices + 1); 
	int is_possible = true;
	for(int v = 1; v <= no_of_vertices; v++)
	{
	    if(colour[v] != NO_COLOUR)
	    {
	        continue;
	    }
	    
	    if(!dfs_bipartite_check(graph, colour, v, 0, RED))
	    {
	        is_possible = false; 
	        break;
	    }
	}

	cout << (is_possible ? "Yes" : "No") << "\n";
}

int main()
{
    int no_of_test_cases; 
    cin >> no_of_test_cases; 
    
    while(no_of_test_cases--)
        solve(); 
        
    return 0;
}
