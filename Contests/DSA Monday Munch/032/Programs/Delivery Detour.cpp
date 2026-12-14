#include <iostream>
#include <vector> 
#include <set> 

using namespace std;

int is_free(int r, int c, int block_r, int block_c)
{
    return (r != block_r || c != block_c);
}

int is_inside(int r, int c, int n)
{
    return (1 <= r && r <= n && 1 <= c && c <= n);
}

int cell_no(int r, int c, int n)
{
    return (r - 1)*n + c - 1;
}

void solve()
{
    int n; 
    int start_x, start_y, block_x, block_y, end_x, end_y; 
    cin >> n >> start_x >> start_y >> end_x >> end_y >> block_x >> block_y; 
    
    const int oo = 1e9 + 9; 
    vector <vector <int> > distance(n + 1, vector <int> (n + 1, oo));
    distance[start_x][start_y] = 0; 
    
    multiset <pair <int, int> > M;
    M.insert(make_pair(distance[start_x][start_y], cell_no(start_x, start_y, n)));
    
    while(M.size() > 0)
    {
        int current_cell = (*M.begin()).second; 
        int r = current_cell/n + 1, c = current_cell%n + 1;
        //cout << "At (" << r << "," << c << ") D = " << distance[r][c] << "\n";
        M.erase(*M.begin()); 
        
        const int NO_OF_DIRECTIONS = 4;
        vector <int> direction_r{-1, 0, 0, 1}; 
        vector <int> direction_c{0, 1, -1, 0}; 
        for(int i = 0; i < NO_OF_DIRECTIONS; i++)
        {
            int next_r = r + direction_r[i], next_c = c + direction_c[i];
            int new_distance = distance[r][c] + 1;
            if(is_inside(next_r, next_c, n) && 
            is_free(next_r, next_c, block_x, block_y) &&
            new_distance < distance[next_r][next_c])
            {
                distance[next_r][next_c] = new_distance; 
                M.insert(make_pair(distance[next_r][next_c], cell_no(next_r, next_c, n)));
            }
        }
    }
    
    cout << distance[end_x][end_y] << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve(); 
	    
    return 0;
}
