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
    
    int good_elements = 0; 
    for(int i = 1; i <= no_of_elements; i++)
    {
        int first_greater = upper_bound(A.begin(), A.end(), A[i]) - A.begin();
        
        int lower_elements = first_greater - 1, higher_elements = no_of_elements - lower_elements; 
        good_elements += (lower_elements > higher_elements);
    }
    
    cout << good_elements << "\n";
}

int main()
{
    int no_of_test_cases; 
    cin >> no_of_test_cases; 
    
    while(no_of_test_cases--)
        solve(); 
        
    return 0;
}
