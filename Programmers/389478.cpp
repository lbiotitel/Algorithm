#include <string>
#include <vector>
#include<iostream>
using namespace std;

//그냥 구현하면 되는 문제인듯 하다 배열을 상용하여 숫자를 채운뒤 탐색하여 숫자를찾고 거기부터 세면 될거 같은데
//시간 복잡도가 w 10이고 n도 100이라 널널해서 그냥 하면 되는 문제 인듯하다

int map[101][11];

int solution(int n, int w, int num) {
    int answer = 0;
    
    //2차원 배열 숫자생성 높이는 n / w로 구해짐
    int h = (n / w) + 1;
    int curY = h - 1;
    int curX = 0;
    int number = 1;
    bool right = true;
    map[curY][curX] = number++;
    
    while(number <= n)
    {
        if(right)
        {
            if(curX + 1 == w)
            {
                right = false;
                curY -= 1;
            }
            else curX += 1;
        }else
        {
            if(curX - 1 == -1)
            {
                right = true;
                curY -= 1;
            }else curX -= 1;
        }
        
         map[curY][curX] = number++;
    }
    
    //num 찾기
    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j < w; j++)
        {
            if(map[i][j] == num)
            {
                //여기서 부터 위로 빼기
                for(int row = i; row >= 0; row--)
                {
                    if(map[row][j] != 0)answer++;
                }
                break;
            }
        }
    }
    
    return answer;
}