#include <iostream>
#include <vector> 

using namespace std;

int main() 
{
	int no_of_elements; 
    cin >> no_of_elements; 
    
    vector <int> A(no_of_elements + 1);
    for(int i = 1; i <= no_of_elements; i++)
    {
        cin >> A[i];
    }

    int switches = 0; 
    for(int i = 2; i <= no_of_elements; i++)
    {
        switches += (A[i]%2 == 0 && A[i - 1]%2 == 1);
    }
    
    cout << switches << "\n";
    return 0;
}
