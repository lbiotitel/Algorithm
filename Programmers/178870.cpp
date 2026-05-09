#include <string>
#include <vector>
#include<iostream>

using namespace std;

// 이미 정렬 되 있으니 투포인터로 구간을 잡으면서 갱신 하면 되는 문제인거 같은데?
// k 가 10억이니 아마 long 타입으로 설정해야할 거 같다.
// 100만 정도 크기로 들어오니 O(n) 정도의 투포인터는 가능할듯 하다

vector<int> solution(vector<int> sequence, int k) {
    vector<int> answer(2);
    
    int left = 0;
    int right = 0;
    int n = sequence.size();
    long sum = sequence[0];
    
    int len = 2e9;
    
    while(left < n && right < n)
    {
        //cout << left << right << sum << "\n";
        if(sum == k)
        {
            //현재 저장된 부분 보다 짧으면 갱신
            int currentLen = (right - left) + 1;
            if(len > currentLen)
            {
                answer[0] = left;
                answer[1] = right;
                len = currentLen;
            }
            sum -= sequence[left++];
        }else if(sum < k)
        {
            //k 보다 작으면 구간의 right를 늘린다.
            if(right + 1 < n)sum += sequence[++right];
            else break;
        }else if(sum > k)
        {
            //k 보다 크면 구간의 left를 줄인다.
            sum -= sequence[left++];
        }
    }
    
    return answer;
}