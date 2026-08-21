#include <string>
#include <vector>
#include<set>
#include<iostream>
using namespace std;

//들어오는 차수와 나가는 차수를 세어 푸는 문제였다



int inDegree[1000001];
int outDegree[1000001];
set<int> s;
vector<int> graph[1000001];

vector<int> solution(vector<vector<int>> edges) {
    vector<int> answer(4);
    
    //차수와 어떤 노드들이 있는 지 등록
    for(int i = 0; i < edges.size(); i++)
    {
        int from = edges[i][0];
        int to = edges[i][1];
        graph[from].push_back(to);
        inDegree[to]++;
        outDegree[from]++;
        s.insert(from);
        s.insert(to);
    }
    
    int startNode;
    //시작지점 찾기 들어오는 간선이 없어야하고 나가는 간선이 2개이상이어야함
    for(auto d : s)
    {
        if(inDegree[d] == 0 && outDegree[d] >= 2)
        {
            startNode = d;
            break;
        }
    }
    
    answer[0] = startNode;
    
    //일단 startNode에서 뻗어나간 inDegree는 없애줘야함
    for(int i = 0; i < graph[startNode].size(); i++)
    {
        int nextNode = graph[startNode][i];
        inDegree[nextNode]--;
    }
    
    //이제 있는 노드들을 시작노드 빼고 전부 보면서 어떤 그래프인지 확인해야함
    int sCount = 0;
    int d8Count = 0;
    for(auto d : s)
    {
        if(startNode == d)continue; //시작지점은 스킵
        
        //막대노드는 나가는게 없어야함
        if(outDegree[d] == 0)
            sCount++;
        
        //8자는 들어오는게 2개있고 나가는게 2개 있어야함
        if(inDegree[d] == 2 && outDegree[d] == 2)
            d8Count++;
    }
    
    //cout << sCount << " " << d8Count;
    //시작지점에서 뻗어나간 수가 모든 그래프의 수
    int totalCount = graph[startNode].size();
    
    //도넛은 전체에서 막대,8을 뺀 수
    int dCount = totalCount - d8Count - sCount;
    
    answer[1] = dCount;
    answer[2] = sCount;
    answer[3] = d8Count;
    
    return answer;
}