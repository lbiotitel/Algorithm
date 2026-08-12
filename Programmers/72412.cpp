#include <string>
#include <vector>
#include<iostream>
#include<unordered_map>
#include<algorithm>
#include<cmath>
using namespace std;

//해쉬 맵에 저장을 하는데 만들어지는 경우의 수를 다 저장하면 편하지 않겠나?
//그리고 점수를 찾을 때는 이진 탐색을 사용해서 하한선 상한선을 구한 다음에
//그 사이의 차이를 구하면 되지 않겠나?

struct Info
{
    string lang;
    string job;
    string grade;
    string food;
    int score;
    
    bool operator<(const Info& other)
    {
        return score < other.score;
    }
};

unordered_map<string, vector<Info>> m;


void makeKey(int depth,vector<string>& pick ,vector<string>& vec,string str)
{
    if(depth == vec.size())
    {
        pick.push_back(str);
        return;
    }
    
    //- 를 고를때
    makeKey(depth + 1,pick, vec, str + "-");
    
    //그냥 있는 info에서 고를 때
    makeKey(depth + 1,pick, vec, str + vec[depth]);
}

vector<string> split(string info)
{
    vector<string> res;
    string tmp = "";
    for(int i = 0; i < info.size(); i++)
    {
        if(info[i] == ' ')
        {
            res.push_back(tmp);
            tmp = "";
        }else tmp += info[i];
    }
    
    if(tmp != "")   
        res.push_back(tmp);
    
    return res;
}

vector<int> solution(vector<string> info, vector<string> query) {
    vector<int> answer;
    
    for(auto i : info)
    {
        //현재 info로 만들 수 있는 조건 쿼리를 전부 만들어 본다.
        vector<string> parse = split(i);
        string lang = parse[0];
        string job = parse[1];
        string grade = parse[2];
        string food = parse[3];
        int score = atoi(parse[4].c_str());
        Info currentInfo = Info({lang,job,grade,food,score});
    
        vector<string> sel {lang,job,grade,food};
        vector<string> pick;
        makeKey(0,pick,sel,"");
        
        //만든키들 확인
        for(auto p : pick)
            m[p].push_back(currentInfo);
    }
    
    
    //정렬
    for(auto& [k, v] : m)
    {
        sort(v.begin(), v.end());
    }
    
    //쿼리 실행
    for(auto q : query)
    {
        vector<string> parse = split(q);
        
        string lang = parse[0];
        string job = parse[2];
        string grade = parse[4];
        string food = parse[6];
        int score = atoi(parse[7].c_str());
        
        //해당하는 백터 가져와서 하한선 상한선 찾기
        string key = lang + job + grade + food;
        const auto& infos = m[key]; //복사하지말고 참조
        
        int left = 0;
        int right = infos.size() - 1;
        
        while(left <= right)
        {
            int mid = (left + right) / 2;
            if(infos[mid].score < score)
            {
                left = mid + 1;
            }else
            {
                right = mid - 1;
            }
        }
                              
        int c = (int)infos.size() - left;
        int cnt = max(c, 0);
        answer.push_back(cnt);
    }
    
    return answer;
}