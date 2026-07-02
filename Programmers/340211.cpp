#include <string>
#include <vector>
#include<queue>
#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;

//이거 현재 어느 경로를 가고 있는지 체크해야 해야하네


struct Pos
{
    int y; 
    int x;
};

struct Robot
{
    Pos pos;
    int pathIdx; //현재 방문 인덱스
    vector<Pos> pathPoint; //방문할 포인트 들
    bool finish = false;
};

vector<Robot> robots;

//경로 만들기
vector<Pos> GetPath(Pos startPos, Pos endPos)
{
    vector<Pos> path;
    Pos current = startPos;
    
    while(current.y != endPos.y) 
    {
        if(current.y < endPos.y) current.y++;
        else current.y--;
        path.push_back(current);
    }
    
    while(current.x != endPos.x) 
    {
        if(current.x < endPos.x) current.x++;
        else current.x--;
        path.push_back(current);
    }
    
    return path;
}

int solution(vector<vector<int>> points, vector<vector<int>> routes) {
    int answer = 0;

    
    for(int i = 0; i < routes.size(); i++)
    {
        Robot robot;
        int startY = points[routes[i][0] - 1][0];
        int startX = points[routes[i][0] - 1][1];
        robot.pos = Pos({startY,startX});
        robot.pathIdx = -1;
        
        vector<Pos> path;
        
        for(int j = 0; j < routes[i].size() - 1; j++)
        {
            Pos startPos = Pos(points[routes[i][j] - 1][0] , points[routes[i][j] - 1][1]);
            Pos endPos = Pos(points[routes[i][j + 1] - 1][0],points[routes[i][j + 1] - 1][1]);
            vector<Pos> pa = GetPath(startPos,endPos);
            
            for(auto p : pa)path.push_back(p);
        }
        
        robot.pathPoint = path;
        
        robots.push_back(robot);
    }
    
    
    while(true)
    {
        bool flag = false;
        for(int i = 0; i < robots.size(); i++)
        {
            if(!robots[i].finish)
            {
                flag = true;
                break;
            }
        }
        
        if(!flag)break;

        
        //충돌된 로봇들 확인
        int visitedPos[101][101] = {0,};
        for(int i = 0; i < robots.size(); i++)
        {
            for(int j = i + 1; j < robots.size(); j++)
            {
                if(robots[i].finish || robots[j].finish)continue;
               
                if(robots[i].pos.y == robots[j].pos.y && robots[i].pos.x == robots[j].pos.x)
                {
                    if(visitedPos[robots[i].pos.y][robots[i].pos.x] == 1)continue;
                    visitedPos[robots[i].pos.y][robots[i].pos.x] = 1;
                    answer++;
                }
            }
        }
        memset(visitedPos,0,sizeof(visitedPos));  
              
        //위치대로 움직이자
        for(int i = 0; i < robots.size(); i++)
        {
            int nextPathIdx = robots[i].pathIdx + 1;
            if(nextPathIdx >= robots[i].pathPoint.size())
            {
                robots[i].finish = true;
                continue;
            }
            robots[i].pathIdx = nextPathIdx;
            Pos nextPos = robots[i].pathPoint[nextPathIdx];
            robots[i].pos.y = nextPos.y;
            robots[i].pos.x = nextPos.x;
        }
            
     
    }
    

        
    return answer;
}

