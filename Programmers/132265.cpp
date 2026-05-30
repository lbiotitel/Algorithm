#include <string>
#include <vector>
#include<unordered_map>
using namespace std;

// 일단 전체 토핑을 토핑번호 : 개수로 맵에 저장한다.
// 왼쪽부터 보면서 형이 먹을 수 있는 토핑을 맵에 저장하고
// 전체 맵에서 그 토핑의 개수를 빼는데 만약 0 이면 데이터를 삭제
// 그리고 그 2개의 사이즈를 비교해서 같으면 answer++하고 다음을 찾는다.

unordered_map<int,int> totalMap;
unordered_map<int,int> broMap;

int solution(vector<int> topping) {
    int answer = 0;
    
    for(int i = 0; i < topping.size(); i++)
    {
        totalMap[topping[i]]++;
    }
    
    for(int i = 0; i < topping.size(); i++)
    {
        int currentTopping = topping[i];
        
        broMap[currentTopping]++;
        if(totalMap.find(currentTopping) != totalMap.end())
        {
            totalMap[currentTopping]--;
            if(totalMap[currentTopping] <= 0)
            {
                totalMap.erase(currentTopping);
            }
        }
        
        if(broMap.size() == totalMap.size())answer++;
    }
    
    return answer;
}