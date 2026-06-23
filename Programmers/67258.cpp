#include <string>
#include <vector>
#include<set>
#include<algorithm>
#include<unordered_map>
using namespace std;

//구간 진열된 모든 종류의 보석을 적어도 1개씩 포함하는 구간
//투포인터로 구간을 체크
//짧은 구간이 여러개이면 시작 진열대 번호가 더 빠른 것부터 
//그럼 뒤에 애들은 똑같으면 갱신 안해도 되지않나?
//n이 10만이면 투포인터 가능 할듯
// 보석은 map으로 저장해서 크기가 얼마인지만 체크하면 될듯
//그리고 모든 종류의 보석이 몇개인지 부터 세야할듯

vector<int> solution(vector<string> gems) {
    vector<int> answer(2,-1);
    
    set<string> gem;
    
    for(int i = 0; i < gems.size(); i++)
        gem.insert(gems[i]);
    
    int requiredCnt = gem.size();
    
    int left = 0;
    int right = 0;
    
    unordered_map<string,int> currentGem;
    int ans = 2e9;
    //구간을 
    currentGem[gems[0]] = 1;
    
    while(left <= right && right < gems.size())
    {
        //이때 체크
        if(currentGem.size() >= requiredCnt)
        {
            //구간 길이 체크
            int length = right - left + 1;
            if(ans > length)
            {
                ans = length;
                answer[0] = left + 1;
                answer[1] = right + 1;
            }
            currentGem[gems[left]]--;
            if(currentGem[gems[left]] <= 0)
            {
                currentGem.erase(gems[left]);    
            }
            left++;
        }else if(currentGem.size() < requiredCnt)
        {
            right++;
            if(right < gems.size())
                currentGem[gems[right]]++;
        }
    }
    

    return answer;
}