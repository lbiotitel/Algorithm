#include <string>
#include <vector>
#include<iostream>
using namespace std;


long long solution(vector<int> weights) {
    long long answer = 0;
long long cnt[1001] = {0,};

    for (int w : weights) {
        cnt[w]++;
    }

    for (int i = 100; i <= 1000; i++) {
        if (cnt[i] == 0) continue;

        answer += (cnt[i] * (cnt[i] - 1)) / 2;


        if (i * 3 % 2 == 0) {
            int target = i * 3 / 2;
            if (target <= 1000) answer += cnt[i] * cnt[target];
        }
        
        if (i * 2 <= 1000) {
            int target = i * 2;
            answer += cnt[i] * cnt[target];
        }

        if (i * 4 % 3 == 0) {
            int target = i * 4 / 3;
            if (target <= 1000) answer += cnt[i] * cnt[target];
        }
    }
    
    
    return answer;
}