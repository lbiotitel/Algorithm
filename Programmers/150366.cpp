#include <string>
#include <vector>
#include <iostream>
#include <unordered_map>
#include <set>
#include <cstdlib>

using namespace std;

#define N 50

unordered_map<int, string> m;
int parent[2501];

int Find(int node)
{
    if(node == parent[node]) return node;
    return parent[node] = Find(parent[node]);
}

void Union(int r1, int c1, int r2, int c2)
{
    int aKey = r1 * 50 + c1;
    int bKey = r2 * 50 + c2;
    
    int aP = Find(aKey);
    int bP = Find(bKey);
    
    if (aP == bP) return;

    // 병합 전 각 그룹의 대표 값 확인
    string value1 = m[aP];
    string value2 = m[bP];

    // aP를 새로운 대표 부모로 지정
    parent[bP] = aP;

    // r1, c1에 값이 있으면 유지, 없으면 r2, c2의 값을 사용
    if (value1 != "EMPTY") {
        m[aP] = value1;
    } else {
        m[aP] = value2;
    }
}

void Unmerge(int r, int c)
{
    int key = r * 50 + c;
    int pKey = Find(key);
    string originalValue = m[pKey]; 

    vector<int> targets;
    for(int i = 0; i < 2500; i++)
    {
        if(Find(i) == pKey)
        {
            targets.push_back(i);
        }
    }


    for(int node : targets)
    {
        parent[node] = node;
        m[node] = "EMPTY";
    }


    m[key] = originalValue;
}

vector<string> split(string str)
{
    vector<string> res;
    string tmp = "";
    
    for(int i = 0; i < str.size(); i++)
    {
        if(str[i] == ' ')
        {
            res.push_back(tmp);
            tmp = "";
        }else
        {
            tmp += str[i];
        }
    }
    
    res.push_back(tmp);
    return res;
}

vector<string> solution(vector<string> commands) {
    vector<string> answer;
    
    for(int i = 0; i < 2500; i++)
    {
        parent[i] = i;
        m[i] = "EMPTY";
    }
    
    for(int i = 0; i < commands.size(); i++)
    {
        vector<string> cmd = split(commands[i]);
        
        if(cmd[0] == "UPDATE")
        {
            if(cmd.size() == 4)
            {
                int r = atoi(cmd[1].c_str()) - 1;
                int c = atoi(cmd[2].c_str()) - 1;
                string value = cmd[3];

                m[Find(r * 50 + c)] = value;
            }
            else if(cmd.size() == 3)
            {
                string value1 = cmd[1];
                string value2 = cmd[2];
                
                set<int> rootSet;
                for(int j = 0; j < 2500; j++)
                {
                    int root = Find(j);
                    if(m[root] == value1)
                        rootSet.insert(root);
                }
                
                for(auto v : rootSet)
                    m[v] = value2;
            }
        }
        else if(cmd[0] == "MERGE")
        {
            int r1 = atoi(cmd[1].c_str()) - 1;
            int c1 = atoi(cmd[2].c_str()) - 1;
            int r2 = atoi(cmd[3].c_str()) - 1;
            int c2 = atoi(cmd[4].c_str()) - 1;
            
            if(r1 == r2 && c1 == c2) continue;

            Union(r1, c1, r2, c2);
        }
        else if(cmd[0] == "UNMERGE")
        {
            int r = atoi(cmd[1].c_str()) - 1;
            int c = atoi(cmd[2].c_str()) - 1;
            
            Unmerge(r, c);
        }
        else if(cmd[0] == "PRINT")
        {
            int r = atoi(cmd[1].c_str()) - 1;
            int c = atoi(cmd[2].c_str()) - 1;
            
            answer.push_back(m[Find(r * 50 + c)]);
        }
    }
    
    return answer;
}