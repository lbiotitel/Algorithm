#include <string>
#include <vector>

using namespace std;

int minX = 2e9;
int maxX = 0;
int minY = 2e9;
int maxY = 0;

vector<int> solution(vector<string> wallpaper) {
    vector<int> answer;
    
    for(int i = 0; i < wallpaper.size(); i++)
    {
        for(int j = 0; j < wallpaper[0].size(); j++)
        {
            if(wallpaper[i][j] == '#')
            {
                minX = min(minX, j);
                maxX = max(maxX, j);
                minY = min(minY, i);
                maxY = max(maxY ,i);
            }
        }
    }
    
    answer = {minY,minX,maxY + 1,maxX + 1};
    
    
    return answer;
}