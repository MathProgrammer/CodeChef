#include <vector>
#include <iostream> 
#include <algorithm> 

using namespace std;

#define all(v) (v).begin(), (v).end()

struct Event
{
    int left, right, cost; 
    Event(){}
};

int sortByRight(Event &L, Event &R)
{
    if(L.right == R.right)
    {
        return (L.left < R.left);
    }
    
    return (L.right < R.right);
}

void solve() 
{
    int no_of_events; 
    cin >> no_of_events; 
    
    vector <Event> events(no_of_events); 
    for(int i = 0; i < no_of_events; i++)
    {
        cin >> events[i].left >> events[i].right >> events[i].cost;
    }
    
    sort(all(events), sortByRight);
    
    const int MAX_TIME = 48;
    vector <int> max_cost(MAX_TIME + 1);
    for(int i = 0, t = 1; t <= MAX_TIME; t++)
    {
        max_cost[t] = max_cost[t - 1];
        
        while(i < no_of_events && events[i].right == t)
        {
            max_cost[t] = max(max_cost[t], events[i].cost + max_cost[events[i].left]);
            
            i++;
        }
    }
    
    cout << max_cost[MAX_TIME] << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve();

    return 0;
}


