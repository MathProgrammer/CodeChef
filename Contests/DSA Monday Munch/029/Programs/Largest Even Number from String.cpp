#include <iostream>
#include <vector> 
#include <algorithm> 

using namespace std;

#define all(v) (v).begin(), (v).end()

int main() 
{
	string S; 
	cin >> S;

    string digits; 
    for(char ch : S)
    {
        if('0' <= ch && ch <= '9')
        {
            digits += ch;
        }
    }
    
    sort(all(digits));
    reverse(all(digits));
    
    if(digits[0] == '0')
    {
        cout << "0\n";
        return 0;
    }
    
    for(int i = digits.size() - 1; i >= 0; i--)
    {
        if((digits[i] - '0')%2 == 0)
        {
            swap(digits[digits.size() - 1], digits[i]);
            break;
        }
    }
    
    if(digits.size() == 0 || (digits.back() - '0')%2 == 1)
    {
        cout << "-1\n";
        return 0;
    }
    
    cout << digits << "\n";
    return 0;
}
