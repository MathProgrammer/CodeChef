#include <iostream>
using namespace std;

void solve() 
{
    int X, Y; 
    cin >> X >> Y; 
    
    cout << (3*X <= Y ? "YES" : "NO") << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve();

    return 0;
}
