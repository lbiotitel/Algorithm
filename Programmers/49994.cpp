#include <string>
using namespace std;

int visited[11][11][4] = {0,};

int solution(string dirs) {
    int answer = 0;
    
    int y = 5;
    int x = 5;
    
    
    for(int i = 0; i < dirs.size(); i++)
    {
        int ny = y;
        int nx = x;
        int dir;
        if(dirs[i] == 'U')
        {
            ny -= 1;
            dir = 0;
        }else if(dirs[i] == 'R')
        {
            nx += 1;
            dir = 1;
        }else if(dirs[i] == 'D')
        {
            ny += 1;
            dir = 2;
        }else if(dirs[i] == 'L')
        {
            nx -= 1;
            dir = 3;
        }
        
        if(ny < 0 || ny > 10 || nx < 0 || nx > 10)continue;
        
        if(!visited[y][x][dir])
        {
            answer++;
            visited[y][x][dir]  = 1;
            visited[ny][nx][(dir + 2) % 4] = 1;
        }
        
        
        
        y = ny;
        x = nx;
    }
    
    
    
    return answer;
}