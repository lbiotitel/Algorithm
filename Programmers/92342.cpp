#include <string>
#include <vector>
#include<iostream>

using namespace std;

int score[11];
//10개의 과녁에 각각 이기고 지고를 먼저 결정하고 계산하는 편이 편할 거 같다
//10개의 과녁에 미리 승패를 정해두면 계산하기 편함
int ans = 0;
vector<int> v(11,0);

void solve(int depth, vector<int>& info, int remain) {
  
    if (depth == 11) {
        score[10] += remain; 
        
        int ryan = 0, apeach = 0;
        for (int i = 0; i < 11; i++) {
            if (score[i] == 0 && info[i] == 0) continue;
            if (score[i] > info[i]) ryan += (10 - i);
            else apeach += (10 - i);
        }

        if (ryan > apeach) {
            int diff = ryan - apeach;
            if (ans < diff) {
                ans = diff;
                v = vector<int>(score, score + 11);
            } else if (ans == diff) {
                for (int i = 10; i >= 0; i--) {
                    if (score[i] > v[i]) {
                        v = vector<int>(score, score + 11);
                        break;
                    } else if (score[i] < v[i]) break;
                }
            }
        }
        
        score[10] -= remain; 
        return;
    }

    int need = info[depth] + 1;
    if (remain >= need) {
        score[depth] = need;
        solve(depth + 1, info, remain - need);
        score[depth] = 0;
    }

    solve(depth + 1, info, remain);
}

vector<int> solution(int n, vector<int> info) {
    vector<int> answer;
    
    solve(0,info,n);
    
    
    if(ans == 0)
    {
        answer.push_back(-1);
        return answer;
    }
    return v;
}