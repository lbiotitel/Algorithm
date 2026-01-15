#include <string>
#include <vector>
#include<algorithm>
using namespace std;


//정렬후 투 포인터?
int solution(vector<int> people, int limit) {
    int answer = 0;
    
    //정렬
    sort(people.begin(), people.end());
    
    int left = 0;
    int right = people.size() - 1;
    
    
    while(left <= right)
    {
        int currentW = people[left] + people[right];
        //제한 무게랑 비교해서 탈 수 있다면 왼쪽과 오른쪽 포인터를 옮기고 배를 증가시킴
        if(currentW <= limit)
        {
            right--;
            left++;
            answer++;
        }else //만약 제한무게를 넘었다면 제일 작은 수랑 제일 큰수가 같이 타도 넘었다는 거기 때문에
        { //무게 무거운 사람을 태워서 먼저 보낸다고 생각
            right--;
            answer++;
        }
    }
    
    return answer;
}