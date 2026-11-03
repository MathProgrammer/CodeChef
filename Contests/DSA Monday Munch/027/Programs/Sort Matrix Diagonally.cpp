#include <map>
#include <set>
#include <iostream>

using namespace std;

int main() 
{
	map <int, multiset <int> > diagonals; 
	int rows, columns; 
	cin >> rows >> columns; 
	
	for(int r = 0; r < rows; r++)
	{
	    for(int c = 0; c < columns; c++)
	    {
	        int n; 
	        cin >> n; 
	        
	        int diagonal_no = r - c; 
	        diagonals[diagonal_no].insert(n);
	    }
	}
		
	for(int r = 0; r < rows; r++)
	{
	    for(int c = 0; c < columns; c++)
	    {
	        int diagonal_no = r - c; 
	        auto it_n = diagonals[diagonal_no].begin();
	        int n = *it_n;
	        
	        cout << n << " ";
	        diagonals[diagonal_no].erase(it_n);
	    }
	    
	    cout << "\n";
	}
	
    return 0;
}
