#include <iostream>
using namespace std;

int is_vowel(char ch)
{
    switch(ch)
    {
        case 'a': 
        case 'e': 
        case 'i': 
        case 'o': 
        case 'u': 
            return true; 
        default : 
            return false;
    }
}

int main() 
{
	int length; 
	string S; 
	
	cin >> length >> S; 
	
	int vowwel_count = 0;
	for(char ch : S)
	{
	    vowwel_count += is_vowel(ch);
	}

    cout << vowwel_count << "\n";
    return 0;
}