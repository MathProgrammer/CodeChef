#include <iostream>
#include <vector> 
using namespace std;

void dfs(int v, int parent_v, vector <vector <int> > &tree, vector <long long> &sum)
{
    sum[v] = v; 
    
    for(int child_v : tree[v])
    {
        if(child_v == parent_v)
        {
            continue;
        }
        
        dfs(child_v, v, tree, sum); 
        sum[v] += sum[child_v];
    }
}

int main() 
{
	int no_of_vertices; 
	cin >> no_of_vertices; 
	
	vector <vector <int> > tree(no_of_vertices + 1);
	int no_of_edges = no_of_vertices - 1;
	for(int i = 1; i <= no_of_edges; i++)
	{
	    int u, v; 
	    cin >> u >> v; 
	    
	    tree[u].push_back(v); 
	    tree[v].push_back(u);
	}
	
	vector <long long> subtree_sum(no_of_vertices + 1); 
	dfs(1, 0, tree, subtree_sum);
	
	for(int v = 1; v <= no_of_vertices; v++)
	{
	    cout << subtree_sum[v] << " ";
	}
	
	return 0;

}