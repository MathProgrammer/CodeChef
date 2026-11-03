#include <iostream>
using namespace std;

void solve()
{
	int A, B, C; 
	cin >> A >> B >> C;
	
	cout << (A + B == C ? "YES" : "NO") << "\n";
}

int main()
{
    int no_of_test_cases; 
    cin >> no_of_test_cases; 
    
    while(no_of_test_cases--)
        solve(); 
        
    return 0;
}