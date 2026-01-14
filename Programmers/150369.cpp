#include <string>
#include <vector>

using namespace std;

void update(vector<int>& vec, int cap)
{
    for(int i = vec.size() - 1; i >= 0; i--)
    {
        if(cap < vec[i])
        {
            vec[i] -= cap;
            break;
        }else
        {
            cap -= vec[i];
            vec.pop_back();
        }
    }
}

long long solution(int cap, int n, vector<int> deliveries, vector<int> pickups) {
    long long answer = 0;
    
    while(deliveries.size() || pickups.size())
    {
        while(deliveries.size() && deliveries.back() == 0)
            deliveries.pop_back();
        while(pickups.size() && pickups.back() == 0)
            pickups.pop_back();
        
        answer += max(deliveries.size(), pickups.size()) * 2;
        
        update(deliveries,cap);
        update(pickups,cap);
    }
    
    return answer;
}