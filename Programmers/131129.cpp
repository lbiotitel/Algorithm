#include <string>
#include <vector>
#include <iostream>
#include <queue>
#include <unordered_map>
#include <algorithm>
using namespace std;

struct Node
{
    int currentNum = 0;
    int singleCount = 0;
    int fireCount = 0;
    int totalCount = 0;
};

struct Point
{
    int point;
    string type;
};

int dist[100001] = {0,};   // 각 점수까지 최소 다트 수 (0 = 미방문)
int bestCount[100001] = {0,}; // 그 최소 다트 수로 도달했을 때 싱글+불 최대 횟수

vector<int> solution(int target) {
    vector<int> answer(2,0);
    
    //일단 모든 수의 경우의 수를 다 만들어 놓자
    vector<Point> points;

    string pointName[] = {"Single", "Double", "Triple"};
    for(int i = 1; i <= 3; i++)
    {
        for(int j = 1; j <= 20; j++)
        {
            points.push_back(Point({i * j, pointName[i - 1]}));
        }
    }
    
    points.push_back(Point({50, "Fire"}));
    
    // visited 체크용으로 totalCount를 1부터 쓰기 위해 -1로 구분
    fill(dist, dist + 100001, -1);
    fill(bestCount, bestCount + 100001, -1);
    dist[0] = 0;
    bestCount[0] = 0;
    
    vector<Node> curLevel;
    curLevel.push_back(Node{0,0,0,0});
    
    int level = 0;
    
    while(!curLevel.empty())
    {
        // 이번 레벨에 target이 있는지 먼저 확인
        for(Node& node : curLevel)
        {
            if(node.currentNum == target)
            {
                answer[0] = level;
                answer[1] = bestCount[target];
                return answer;
            }
        }
        
        // 같은 레벨 안에서 같은 점수로 가는 경로들 중 싱글/불 최대값만 남기기
        unordered_map<int, Node> nextBest;
        
        for(Node& node : curLevel)
        {
            for(int i = 0; i < points.size(); i++)
            {
                Point p = points[i];
                int nextNum = node.currentNum + p.point;
                
                if(nextNum > target) continue;
                if(dist[nextNum] != -1) continue;
                
                int nextSingleCount = p.type == "Single" ? node.singleCount + 1 : node.singleCount;
                int nextFireCount = p.type == "Fire" ? node.fireCount + 1 : node.fireCount;
                int nextTotalCount = node.totalCount + 1;
                int candCount = nextSingleCount + nextFireCount;
                
                auto it = nextBest.find(nextNum);
                if(it == nextBest.end() || (it->second.singleCount + it->second.fireCount) < candCount)
                {
                    nextBest[nextNum] = Node{nextNum, nextSingleCount, nextFireCount, nextTotalCount};
                }
            }
        }
        
        curLevel.clear();
        for(auto& kv : nextBest)
        {
            int score = kv.first;
            Node& node = kv.second;
            dist[score] = level + 1;
            bestCount[score] = node.singleCount + node.fireCount;
            curLevel.push_back(node);
        }
        
        level++;
    }
    
    return answer;
}