#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;

char map[51][51];
pair<int,int> dog;
int H, W;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

pair<string,string> Parsing(string command)
{
    int fIndex = command.find(' ');
    string dir = command.substr(0,fIndex);
    string dis = command.substr(fIndex + 1);
    
    return make_pair(dir,dis);
}

bool IsValid(int y, int x)
{
    if(y < 0 || y >= H || x < 0 || x >= W)
        return false;
    
    if(map[y][x] == 'X')
        return false;
    
    return true;
}

int GetDir(string dir)
{
    if(dir == "N")
    {
        return 0;
    }else if(dir == "E")
    {
        return 1;
    }else if(dir == "S")
    {
        return 2;
    }else if(dir == "W")
    {
        return 3;
    }
    return 0;
}

void Go(string dir, string dis)
{
    int iDir = GetDir(dir);
    int iDis = stoi(dis);
    
    int prevY = dog.first;
    int prevX = dog.second;
    
    for(int i = 0; i < iDis; i++)
    {
        int ny = dog.first + dy[iDir];
        int nx = dog.second + dx[iDir];
        if(IsValid(ny,nx))
        {
             // cout << ny << " " << nx << "\n";
            dog.first = ny;
            dog.second = nx;
        }else
        {
            dog.first = prevY;
            dog.second = prevX;
            return;
        }
    }
}

void Solve(vector<string>& routes)
{
    for(int i = 0; i < routes.size(); i++)
    {
        pair<string,string> cmd  = Parsing(routes[i]);
        Go(cmd.first, cmd.second);
    }   
}

vector<int> solution(vector<string> park, vector<string> routes) {
    vector<int> answer;
    
    H = park.size();
    W = park[0].size();
    
    for(int i = 0; i < park.size(); i++)
    {
        for(int j = 0; j < park[i].size(); j++)
        {
            if(park[i][j] == 'S')
                dog = make_pair(i,j);
            map[i][j] = park[i][j];
        }
    }
    
    Solve(routes);
    
    answer.push_back(dog.first);
    answer.push_back(dog.second);
    
    return answer;
}