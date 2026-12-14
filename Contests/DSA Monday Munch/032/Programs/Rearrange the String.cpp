#include <iostream>
#include <map> 
#include <set> 

using namespace std;

void solve()
{
    string S; 
    cin >> S; 
    
    const int NO_OF_ALPHABETS = 26;
    map <char, int> frequency;
    int max_frequency = 0;
    for(char ch : S)
    {
        frequency[ch]++;
        max_frequency = max(max_frequency, frequency[ch]);
    }
    
    if(max_frequency > S.size()/2 + S.size()%2)
    {
        cout << "-1\n"; 
        return;
    }
    
    multiset <pair <int, char> > M; 
    for(auto it = frequency.begin(); it != frequency.end(); it++)
    {
        M.insert(make_pair(-it->second, it->first));
    }
    
    string answer; 
    while(M.size() > 0)
    {
        char top_alpha = (*M.begin()).second;
        M.erase(M.begin()); 
        
        answer += top_alpha;
        frequency[top_alpha]--;
        
        if(M.size() > 0)
        {
            char second_alpha = (M.size() == 0 ? '#' : (*M.begin()).second); 
            M.erase(M.begin()); 
            
            answer += second_alpha; 
            frequency[second_alpha]--;
            
            if(second_alpha != '#' && frequency[second_alpha] > 0)
             M.insert(make_pair(-frequency[second_alpha], second_alpha));
        }
        
        if(frequency[top_alpha] > 0)
            M.insert(make_pair(-frequency[top_alpha], top_alpha));
            
       // cout << "Answer = " << answer << " M. = " << M.size() << "\n";
    }
    
    cout << answer << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve(); 
	    
    return 0;
}
