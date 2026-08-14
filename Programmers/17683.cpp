#include <string>
#include <vector>
#include<algorithm>
#include<iostream>
using namespace std;
//일단이랑 음악 정보의 코드를 다 분리해서 관리하는게 편할듯 하다
//다 분리 후에 시간을 int로 변환 시켜 얼마나 시간이 지났는지 파싱하고
//그 길이 만큼 추가로 코드를 생성하고 부분집합을 찾고 
//만약 부분집합 되는게 여러가지면 정렬해야하는데 그게 재생길이, 그다음 먼저 입력된 수
using namespace std;

vector<string> splitCode(string code)
{
    vector<string> res;
    for(int i = 0; i < code.size(); i++)
    {
        if(code[i + 1] == '#')
        {
            res.push_back(code.substr(i,2));
            i++;
        }else
        {
            res.push_back(code.substr(i,1));
        }
    }
    
    return res;
}

int parsingTime(string time)
{
    string pHour = time.substr(0,2);
    string pMin = time.substr(3,2);
    
    return atoi(pHour.c_str()) * 60 + atoi(pMin.c_str());
}

vector<string> splitInfo(string info)
{
    vector<string> res;
    
    string tmp = "";
    for(int i = 0; i < info.size(); i++)
    {
        if(info[i] == ',')
        {
            res.push_back(tmp);
            tmp = "";
        }else tmp += info[i];
    }
    
    if(tmp != "")res.push_back(tmp);
    
    return res;
}

struct Node
{
    int time;
    int index;
    string title;
    
    bool operator<(const Node& other)
    {
        if(time == other.time)
            return index < other.index;
        return time > other.time;
    }
};


string solution(string m, vector<string> musicinfos) {

    vector<Node> ans;
    vector<string> targetCode = splitCode(m);
    int index = 0;
    
    for(auto info : musicinfos)
    {
        vector<string> splitedInfo = splitInfo(info);
        
        int pTime = parsingTime(splitedInfo[0]);
        int aTime = parsingTime(splitedInfo[1]);
        int time = aTime - pTime;
        
        string title = splitedInfo[2];
        vector<string> code = splitCode(splitedInfo[3]);
        vector<string> playCode;
        //재생시간 만큼 코드 돌리기
        for(int i = 0; i < time; i++)
        {
            playCode.push_back(code[i % code.size()]);
        }
        

        //재생으로 완성된 코드랑 targetCode랑 비교
        if(targetCode.size() <= playCode.size())
        {
            bool isAns = false;
            int size = targetCode.size();
            for(int i = 0; i < playCode.size() - size + 1; i++)
            {
                if(playCode[i] == targetCode[0])
                {
                    bool check = true;
                    for(int j = 0; j < targetCode.size(); j++)
                    {
                        if(playCode[i + j] != targetCode[j])
                        {
                            check = false;
                            break;
                        }
                    }
                    if(check)
                    {
                        isAns = true;
                        break;
                    }
                }
            }
            
            //부분집합일때 답의 요소로 일단 넣어논다.
            if(isAns)
            {
                ans.push_back(Node({time,index,title}));
                index++;
            }
        }
    }
    
    //정렬
    if(ans.size() == 0)
        return "(None)";
    
    sort(ans.begin(),ans.end());
        
    
    return ans[0].title;
}