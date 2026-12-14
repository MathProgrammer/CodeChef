#include <iostream>
using namespace std;

void solve() 
{
    string S, R; 
    cin >> S >> R;
    
    string M; 
    for(int i = 0; i < S.size(); i++)
    {
        M += (S[i] == R[i] ? 'G' : 'B');
    }
    
    cout << M << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve();

    return 0;
}

