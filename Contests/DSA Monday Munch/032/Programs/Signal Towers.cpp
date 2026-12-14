#include <iostream>
#include <vector> 
#include <stack>

using namespace std;

int ceil(int numerator, int denominator)
{
    return (numerator/denominator) + (numerator%denominator != 0);
}

void solve()
{
    int no_of_elements, P; 
    cin >> no_of_elements >> P; 
    
    vector <int> A(no_of_elements + 1);
    for(int i = 1; i <= no_of_elements; i++)
    {
        cin >> A[i];
    }
    
    const int oo = 1e9;
    vector <int> answer(no_of_elements + 2, oo); 
    vector <int> travel(no_of_elements + 2, oo); 
    answer[0] = answer[no_of_elements + 1] = 0;
    
    stack <pair <int, int>> prefix_S;
    for(int i = 1; i <= no_of_elements; i++)
    {
        if(A[i] == 0)
        {
            //prefix_S = stack <pair <int, int> >();
            prefix_S.push(make_pair(0, oo));
            continue;
        }
        
        while(!prefix_S.empty() && prefix_S.top().second <= A[i])
        {
            prefix_S.pop();
        }
        
        int last_greater_answer = (prefix_S.empty() ? oo : prefix_S.top().first);
        travel[i] = min(travel[i], last_greater_answer);
        answer[i] = max(ceil(A[i], P), travel[i]);
        //cout << "Prefix answer " << i <<" = " << answer[last_greater] << "\n";
        
        prefix_S.push(make_pair(answer[i], A[i]));
    }
    
    stack <pair <int, int>> suffix_S;
    for(int i = no_of_elements; i >= 1; i--)
    {
        if(A[i] == 0)
        {
            //suffix_S = stack <pair <int, int> >();
            suffix_S.push(make_pair(0, oo));
            continue;
        }
        
        while(!suffix_S.empty() && suffix_S.top().second <= A[i])
        {
            suffix_S.pop();
        }
        
        int last_greater_answer = (suffix_S.empty() ? oo : suffix_S.top().first);
        travel[i] = min(travel[i], last_greater_answer);
        answer[i] = max(ceil(A[i], P), travel[i]);
        //cout << "suffix answer " << i <<" = " << answer[last_greater] << " last = " << last_greater << "\n";
        
        suffix_S.push(make_pair(answer[i], A[i]));
    }
    
    for(int i = 1; i <= no_of_elements; i++)
    {
        if(A[i] == 0)
        {
            answer[i] = 0;
            continue;
        }
        
        answer[i] = max(answer[i], ceil(A[i], P));
    }
    
    for(int i = 1; i <= no_of_elements; i++)
    {
        cout << answer[i] << " ";
    }
    cout << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve(); 
	    
    return 0;
}
