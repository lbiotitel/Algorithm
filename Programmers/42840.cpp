#include <string>
#include <vector>
#include<algorithm>
using namespace std;

//1번 수포자의 규칙은 1,2,3,4,5
//2번 수포자의 규칙은 2,1,2,3,2,4,2,5
//3번 수포자의 규칙은 3,3,1,1,2,2,4,4,5,5
//이 규칙으로 answer의 사이즈까지 1 2 3의 수포자의
//배열을 만들고 answers 와 비교해 점수를 추출하고
//높을 점수의 사람을찾고 높은 점수인 사람들만 답에 넣어 결과를 리턴한다
int su1[] = {1,2,3,4,5};
int su2[] = {2,1,2,3,2,4,2,5};
int su3[] = {3,3,1,1,2,2,4,4,5,5};

vector<int> solution(vector<int> answers) {
    vector<pair<int,int>> answer;
    
    vector<int> s1;
    vector<int> s2;
    vector<int> s3;
    
    for(int i = 0; i < 10000; i++)  
    {
        s1.push_back(su1[i % 5]);
        s2.push_back(su2[i % 8]);
        s3.push_back(su3[i % 10]);
    }
    
    int score1 = 0;
    int score2 = 0;
    int score3 = 0;
    
    for(int i = 0; i < answers.size(); i++)
    {
        if(s1[i] == answers[i])
            score1++;
        if(s2[i] == answers[i])
            score2++;
        if(s3[i] == answers[i])
            score3++;
        
    }

    answer.push_back({score1,1});
    answer.push_back({score2,2});
    answer.push_back({score3,3});
    
    int mx = max(max(score1,score2),score3);
    
    vector<int> res;
    
    for(auto data:answer)
    {
        if(mx != data.first)continue;
        res.push_back(data.second);
    }
    
    return res;
}