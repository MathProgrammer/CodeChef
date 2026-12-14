#include <iostream>
#include <vector> 

using namespace std;

int is_bit_set(int n, int bit)
{
    return ( (n&(1 << bit)) != 0 );
}

void solve() 
{
    int no_of_elements, K;
    cin >> no_of_elements >> K; 
    
    long long total_sum = 0;
    vector <long long> A(no_of_elements); 
    for(int i = 0; i < no_of_elements; i++)
    {
        cin >> A[i]; 
        total_sum += A[i];
    }
    
    if(total_sum%K != 0 || no_of_elements < K)
    {
        cout << "no" << "\n";
        return;
    }
    
    if(total_sum == 0)
    {
        cout << "yes" << "\n";
        return;
    }
    
    int max_mask = (1 << no_of_elements);
    long long target_sum = total_sum/K;
    vector <long long> sum(max_mask, -1);
    sum[0] = 0;
    for(int m = 0; m < max_mask; m++)
    {
        for(int i = 0; i < no_of_elements; i++)
        {
            if(!is_bit_set(m, i))
            {
                continue;
            }
            
            int remaining_m = m^(1 << i);
            
            if(sum[remaining_m] == -1)
            {
                continue;
            }
            
            long long new_sum = sum[remaining_m] + A[i];
            //cout << "Sum " << m << " = " << sum[m] << "\n";
            if(new_sum > target_sum)
            {
                continue;
            }
            
            sum[m] = new_sum%target_sum;
            break;
        }
    }
    
    cout << (sum[max_mask - 1] == 0 ? "yes" : "no") << "\n";
}

int main() 
{
	int no_of_test_cases; 
	cin >> no_of_test_cases; 
	
	while(no_of_test_cases--)
	    solve();

    return 0;
}
