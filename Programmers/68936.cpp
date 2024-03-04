#include <string>
#include <vector>

using namespace std;

//분할정복으로 풀 수 있는 문제이다.
//재귀함수를 통해 구현해볼 수 있다.
//처음에 다 같은 수인지 체크를 한뒤에
//다 같은 수면 그 수의 카운트를 증가시킨다.
//만약 쪼개진 부위가 다른 수가 있다면 n / 2 만큼 같은수가 될때 까지 나눈다.

int one = 0;
int zero = 0;

void recur(int y, int x, int n, vector<vector<int>> &vec)
{
    //쪼개진 부분이 다 같은 숫자인지 체크
    int currentNumber = vec[y][x];
    bool same = true;
    for(int i = y; i < y + n; i++)
    {
        for(int j = x; j < x + n; j++)
        {
            if(vec[i][j] != currentNumber)
            {
                same = false;
                break;
            }
        }
        if(!same)break;
    }
    

    //다시 n / 2로 쪼개기
    if(!same)
    {
        recur(y,x,n/2,vec);
        recur(y,x+n/2,n/2,vec);
        recur(y+n/2,x,n/2,vec);
        recur(y+n/2,x+n/2,n/2,vec);
    }else{
        if(currentNumber == 0)zero++;
        else one++;
    }
}

vector<int> solution(vector<vector<int>> arr) {
    vector<int> answer;
    
    recur(0,0,arr.size(),arr);
    
    answer.push_back(zero);
    answer.push_back(one);
    
    return answer;
}