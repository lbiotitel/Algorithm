#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
#include <queue>
using namespace std;

// 구현 문제에 가까운 것 같다 근데 우선순위 큐 처럼 활용가능한
// vector을 만들어서 새로운 요소가 넣어질때마다 커스텀 정렬을 활용해햐알 것 같음
// 매번 정렬해도 상관없는 것이 jobs의 길이가 500으로 매우 작다 이정도면 n^2은 그냥 통과된다.
// 정렬 기준은 작업 시간 작은 것, 요청 시간 빠른 것, 번호가 작은 것


struct Node
{
    int startTime;
    int workTime;
    
    bool operator<(const Node& other) const {
        if (workTime == other.workTime)
            return startTime > other.startTime;
        return workTime > other.workTime;
    }
};


int solution(vector<vector<int>> jobs) {
    int total_tasks = jobs.size();
    int answer = 0;
    
    sort(jobs.begin(), jobs.end());
    
    priority_queue<Node> pq;
    
    int currentTime = 0; 
    int jobsIdx = 0;    
    
    while (jobsIdx < total_tasks || !pq.empty()) {
        
        //현재 시간보다 이전에 있는 작업들은 pq에 넣기
        while (jobsIdx < total_tasks && jobs[jobsIdx][0] <= currentTime) {
            pq.push({jobs[jobsIdx][0], jobs[jobsIdx][1]});
            jobsIdx++;
        }
        
        if (!pq.empty()) {
            //pq가 비지 않으면 앞부분을 실행하고 currentTime 갱신
            Node current = pq.top();
            pq.pop();
            currentTime += current.workTime;
            answer += (currentTime - current.startTime);
        } 
        else {
            //만약 비었다면 currentTime을 다음 jobindex 시간으로 점프
            currentTime = jobs[jobsIdx][0];
        }
    }
    
    return answer / total_tasks;
}