#include <iostream>
using namespace std;

int main() 
{
	int A, B, C; 
	cin >> A >> B >> C;
	
	int x = max(A, max(B, C)); 
	int z = min(A, min(B, C)); 
	int y = A + B + C - (x + z);
	
	int is_possible = (x == y + z);
	cout << (is_possible ? "Yes" : "No") << "\n";
	
	return 0;
}