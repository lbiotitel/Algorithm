#include <string>
#include <vector>
#include <map>
#include <iostream>
#include <algorithm>

using namespace std;

map<string, vector<pair<string, bool>>> graph;
vector<string> answer;
int total_tickets = 0;
bool found = false;

void DFS(string node, vector<string>& path) {
    if (path.size() == total_tickets + 1) {
        if(answer.size() == 0)
            answer = path;
        return;
    }
    
    for (int i = 0; i < graph[node].size(); i++) {
        if (graph[node][i].second == true) continue; 
        
        graph[node][i].second = true; 
        path.push_back(graph[node][i].first);
        
        DFS(graph[node][i].first, path);
             
        path.pop_back(); 
        graph[node][i].second = false;
    }
}

vector<string> solution(vector<vector<string>> tickets) {
    total_tickets = tickets.size();
    
    for (int i = 0; i < tickets.size(); i++) {
        graph[tickets[i][0]].push_back({tickets[i][1], false});
    }
    
    for (auto& pair : graph) {
        sort(pair.second.begin(), pair.second.end());
    }
    
    vector<string> path;
    path.push_back("ICN"); 
    
    DFS("ICN", path);
    
    return answer;
}