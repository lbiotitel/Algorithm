#include <string>
#include <vector>
#include<iostream>
using namespace std;

#define MAX 10000000

//초록 -> 노랑 -> 빨강
// 0       1        2
struct Node
{
public:
    int g;
    int y;
    int r;
    int currentColor = 0; //현재 색상
    int time = 0; //색상이 바뀌고 난 뒤 쌓인 시간
    
    
    bool CheckColorTime()
    {
        if(currentColor == 0)//초록색일 때
        {
            if(g == time)return true;
        }
        else if(currentColor == 1)
        {
            if(y == time)return true;
        }
        else if(currentColor == 2)
        {
            if(r == time)return true;
        }
        
        return false;
    }
    
    void NextColor()
    {
        currentColor = (currentColor + 1) % 3;
    }
};

bool CheckAllYellow(vector<Node>& vec)
{
    for(int i = 0; i < vec.size(); i++)
    {
        if(vec[i].currentColor != 1)
            return false;
    }
    return true;
}

int solution(vector<vector<int>> signals) {
    vector<Node> vec;
    
    for(int i = 0; i < signals.size(); i++)
    {
        int g = signals[i][0];
        int y = signals[i][1];
        int r = signals[i][2];
        vec.push_back(Node{g,y,r,0,0});
    }

    int time = 0;
    //시뮬레이션
    for(; time <= MAX; time++)
    {
        if(CheckAllYellow(vec))break;
        
        for(int i = 0; i < vec.size(); i++)
        {
            Node currentNode = vec[i];
            currentNode.time++;

            if(currentNode.CheckColorTime())
            {
                currentNode.time = 0;
                currentNode.NextColor();
            }
            
            vec[i] = currentNode;
        }
    }
    
    if(time >= MAX)return -1;
    return time + 1;
}