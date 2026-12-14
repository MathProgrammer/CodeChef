#include <iostream>
using namespace std;

int main() 
{
	int fixed, per_gb, need; 
	cin >> fixed >> per_gb >> need; 
	
	int per_gb_cost = need*per_gb; 
	if(fixed == per_gb_cost)
	{
	    cout << "Equal\n";
	    return 0;
	}

    cout << (fixed < per_gb_cost ? "A" : "B") << "\n";
    return 0;
}
