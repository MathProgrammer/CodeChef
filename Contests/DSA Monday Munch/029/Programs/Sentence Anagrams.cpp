#include <iostream>
#include <map> 

using namespace std;

int is_capital(char ch)
{
    return ('A' <= ch && ch <= 'Z');
}

int is_small(char ch)
{
    return ('a' <= ch && ch <= 'z');
}

char get_small(char ch)
{
    if(is_capital(ch))
    {
        ch += ('a' - 'A');
    }
    
    return ch;
}

int is_letter(char ch)
{
    return is_capital(ch) || is_small(ch);
}

void get(string &S, map <string, int> &frequency)
{
    string word; 
    for(int i = 0; i < S.size(); i++)
    {
        if(is_letter(S[i]))
        {
            word += get_small(S[i]);
            
            if(i != S.size() - 1)
            {
                continue;
            }
        }
        
        if(word.size() == 0)
        {
            continue;
        }
        
        //cout << "Word = " << word << "\n";
        frequency[word]++;
        word = "";
    }
}

int are_equal(map <string, int> &F1, map <string, int> &F2)
{
    if(F1.size() != F2.size())
    {
        return false;
    }
    
    for(auto it = F1.begin(); it != F1.end(); it++)
    {
        string word = it->first;
        if(F1[word] != F2[word])
        {
            return false;
        }
    }
        
    return true;
}

int main() 
{
	string S, T; 
	
	getline(cin, S);
	map <string, int> S_frequency; 
	get(S, S_frequency); 
	
	getline(cin, T);
	map <string, int> T_frequency; 
	get(T, T_frequency);
	
	cout << (are_equal(S_frequency, T_frequency)? "The sentences are anagrams." : "The sentences are not anagrams.") << "\n";
	
	return 0;
}
