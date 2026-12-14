#include <iostream>
#include <vector> 
using namespace std;

class SegmentTree 
{
    #define LEFT(n) (2*n) 
    #define RIGHT(n) (2*n + 1) 
    
    private: 
    int no_of_elements; 
    vector <int> tree; 
    
    void build(vector <int> &A, int n, int left, int right)
    {
        if(left == right)
        {
            tree[n] = A[right]; 
            return;
        }
        
        int mid = (left + right)/2; 
        build(A, LEFT(n), left, mid); 
        build(A, RIGHT(n), mid + 1, right);
        
        tree[n] = max(tree[LEFT(n)], tree[RIGHT(n)]);
    }
    
    int get_max(int n, int left, int right, int query_left, int query_right)
    {
        if(query_right < left || right < query_left)
        {
            return 0;
        }
        
        if(query_left <= left && right <= query_right)
        {
            return tree[n];
        }
        
        int mid = (left + right)/2; 
        int left_max = get_max(LEFT(n), left, mid, query_left, query_right); 
        int right_max = get_max(RIGHT(n), mid + 1, right, query_left, query_right);
        
        int answer = max(left_max, right_max);
        return answer;
    }
    
    public: 
    SegmentTree(vector <int> &A)
    {
        no_of_elements = A.size(); 
        tree.resize(4*no_of_elements + 1);
        build(A, 1, 1, no_of_elements);
    }
    
    int get_max(int left, int right)
    {
        if(right < left)
        {
            return 0;
        }
        
        return get_max(1, 1, no_of_elements, left, right);
    }
};

int main() 
{
	int no_of_elements; 
	cin >> no_of_elements; 
	
	vector <int> A(no_of_elements + 1); 
	for(int i = 1; i <= no_of_elements; i++)
	{
	    cin >> A[i];
	}
	
	vector <int> B(no_of_elements + 1); 
	for(int i = 1; i <= no_of_elements; i++)
	{
	    cin >> B[i];
	}
	
	SegmentTree segmentTree(B);
	long long answer = 0;
	vector <int> last_occurence(no_of_elements + 1); 
	for(int i = no_of_elements; i >= 1; i--)
	{
	    int nearest_multiple = no_of_elements + 1;
	    for(int multiple = A[i]; multiple <= no_of_elements; multiple += A[i])
	    {
	        if(last_occurence[multiple] == 0)
	        {
	            continue;
	        }
	        
	        nearest_multiple = min(nearest_multiple, last_occurence[multiple]);
	    }
	    
	    long long contribution_here = nearest_multiple == no_of_elements + 1 ? 0 : segmentTree.get_max(i, nearest_multiple); 
	    answer += contribution_here;
	    
	    last_occurence[A[i]] = i; 
	}
	
	cout << answer << "\n";
    return 0;
}