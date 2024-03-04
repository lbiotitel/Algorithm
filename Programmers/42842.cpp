#include <string>
#include <vector>

using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer;
    
    int total = brown + yellow;
    bool flag = false;
    for(int w = 1; w <= 1000; w++)
    {
        for(int h = 1; h <= 1000; h++)
        {
            int size = w * h;   
            if(size == total && w >= h && ((w - 2) * (h - 2)) == yellow)
            {
                answer.push_back(w);
                answer.push_back(h);
                flag = true;
                break;
            }
        }
        if(flag)break;
    }
    
    return answer;
}