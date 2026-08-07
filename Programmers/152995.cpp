#include <string>
#include <vector>
#include <algorithm>

using namespace std;

//그리디는 너무 어렵다 a를 내림차순 정렬 후 b를 오름 차순 정렬

bool cmp(const vector<int>& a, const vector<int>& b)
{
    if (a[0] == b[0]) return a[1] < b[1];
    return a[0] > b[0];
}

int solution(vector<vector<int>> scores) {
    int targetA = scores[0][0];
    int targetB = scores[0][1];
    int targetSum = targetA + targetB;

    sort(scores.begin(), scores.end(),cmp);

    int maxB = 0;
    int rank = 1;

    for (const auto& score : scores) 
    {
        int a = score[0];
        int b = score[1];

        if (b < maxB)
        {
            if (a == targetA && b == targetB) 
            {
                return -1;
            }
        } else 
        {
            maxB = b;
            if (a + b > targetSum) 
            {
                rank++;
            }
        }
    }

    return rank;
}