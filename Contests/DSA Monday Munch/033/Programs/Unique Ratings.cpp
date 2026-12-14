#include <iostream> 
#include <vector> 
#include <algorithm>
using namespace std;

void solve()
{
	int no_of_elements; 
	cin >> no_of_elements; 
	
	vector <int> A(no_of_elements + 1); 
	for(int i = 1; i <= no_of_elements; i++)
	{
	    cin >> A[i];
	}
	
	sort(A.begin(), A.end());
	
	int last_available = no_of_elements; 
	int is_possible = true;
	for(int i = no_of_elements; i >= 1; i--)
	{
	    if(A[i] > last_available)
	    {
	        is_possible = false; 
	        break;
	    }
	    
	    last_available--;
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
