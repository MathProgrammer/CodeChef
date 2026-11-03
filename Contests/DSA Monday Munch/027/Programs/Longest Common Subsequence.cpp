#include <iostream> 
#include <vector> 
using namespace std;

void solve()
{
	string S, R; 
	cin >> S >> R; 

    vector <vector <int> > LCS(S.size() + 1, vector <int> (R.size() + 1)); 
    for(int i = 0; i < S.size(); i++)
    {
        for(int j = 0; j < R.size(); j++)
        {
            int match_here = (S[i] == R[j]);
            if(i == 0 && j == 0)
            {
                LCS[i][j] = match_here;
                continue;
            }
            
            if(i == 0)
            {
                LCS[i][j] = max(LCS[i][j - 1], match_here);
                continue;
            }
            
            if(j == 0)
            {
                LCS[i][j] = max(LCS[i - 1][j], match_here);
                continue;
            }
            
            LCS[i][j] = match_here + LCS[i - 1][j - 1]; 
            LCS[i][j] = max(LCS[i][j], LCS[i - 1][j]); 
            LCS[i][j] = max(LCS[i][j], LCS[i][j - 1]); 
        }
    }
    
    cout << LCS[S.size() - 1][R.size() - 1] << "\n";
}

int main()
{
    int no_of_test_cases; 
    cin >> no_of_test_cases; 
    
    while(no_of_test_cases--)
        solve(); 
        
    return 0;
}
