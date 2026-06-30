#include <string>
#include <vector>
#include<iostream>
#include<unordered_map>
using namespace std;

//사람이 m명 늘때마다 서버가 증설되어야 한다. 증설되면 k시간 동안 운영하고 그 이후에는 반납
//서버의 수 n x m  이상  (n + 1) x m 미만이면 n개로 운영 근데 m명 미만이면 서버 증설 안해도됨
//서버를 증설 할때 현재 서버개수를 세야한다. 그리고 서버가 언제 시작됬는지도 저장해야할듯

unordered_map<int,int> startTime;


int solution(vector<int> players, int m, int k) {
    int answer = 0;
    
    int serverCnt = 0;
    int serverIndex = 0;
    
    for(int i = 0; i < players.size(); i++)
    {
        //서버가 타임 아웃 됬는지 확인
        int currentTime = i;
        for(auto iter = startTime.begin(); iter != startTime.end(); iter++)
        {
            if(currentTime - iter->second == k)
            {
                serverCnt--;
                iter->second = -1;
            }
        }
        
        
        int playerCnt = players[i];

        if(playerCnt >= m)
        {
            //m이상이면 서버를 증설해야함
            int cap = (serverCnt + 1) * m;            
            if(playerCnt >= cap)
            {
                //cout << i << " ~ " << i + 1 << " 서버 증설" << "\n";
                int requiredServer = 0;
                for(int r = 1; r <= 2000; r++)
                {
                    cap = (serverCnt + r + 1) * m;
                    if(playerCnt < cap)
                    {
                        requiredServer = r;
                        break;
                    }
                }
                
                serverCnt += requiredServer;
                answer += requiredServer;
                //서버가 언제 시작됬는 지 저장
                
                for(int j = 0; j < requiredServer; j++)
                {
                    startTime[serverIndex++] = i;
                }
                
            }
        }

    }
    
    return answer;
}