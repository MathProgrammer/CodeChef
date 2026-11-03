#include <iostream>
using namespace std;

void solve()
{
	int no_of_elements; 
	cin >> no_of_elements; 
	
	cout << (no_of_elements%4 == 2 ? "YES" : "NO") << "\n";
}

int main()
{
    int no_of_test_cases; 
    cin >> no_of_test_cases; 
    
    while(no_of_test_cases--)
        solve(); 
        
    return 0;
}