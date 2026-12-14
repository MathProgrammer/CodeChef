#include <iostream>
using namespace std;

int main() 
{
	int no_of_people; 
	cin >> no_of_people; 
	
	vector <string> M(no_of_people);
	for(int i = 0; i < no_of_people; i++)
	{
	    cin >> M[i];
	}

    int winner = 0;
    for(int i = 1; i < no_of_people; i++)
    {
        int candidate_1 = winner, candidate_2 = i; 
        winner = (M[candidate_1][candidate_2] == '0' ? candidate_1 : candidate_2);
    }
    
    const int NO_WINNER = -1;
    for(int i = 0; i < no_of_people; i++)
    {
        if(winner == i)
        {
            continue;
        }
        
        if(M[winner][i] == '1' || M[i][winner] == '0')
        {
            winner = NO_WINNER;
            break;
        }
    }
    
    cout << winner << "\n";
    return 0;
}