#include <string>
#include <vector>
#include <queue>
#include <algorithm>
#include <iostream>
#include <cmath>

using namespace std;

int dy[] = {-1, 0, 1, 0};
int dx[] = {0, 1, 0, -1};

int N, M;
int visited[301][301];
int parent[100001];


struct Edge {
    int cost;
    int u;
    int v;
    
    bool operator<(const Edge& other) const {
        return cost < other.cost;
    }
};


int FindParent(int node) {
    if (node == parent[node]) return node;
    return parent[node] = FindParent(parent[node]);
}


bool UnionNode(int a, int b) {
    int ap = FindParent(a);
    int bp = FindParent(b);
    
    if (ap == bp) return false;
    
    if (ap < bp) parent[bp] = ap;
    else parent[ap] = bp;
    
    return true; 
}


void FindSimilarNumber(int sy, int sx, int teamIndex, vector<vector<int>>& land, int h) {
    queue<pair<int, int>> q;
    q.push(make_pair(sy, sx));
    visited[sy][sx] = teamIndex;
    
    while (!q.empty()) {
        pair<int, int> now = q.front();
        q.pop();
        
        for (int dir = 0; dir < 4; dir++) 
        {
            int ny = now.first + dy[dir];
            int nx = now.second + dx[dir];
            if (ny < 0 || ny >= N || nx < 0 || nx >= M) continue;
            if (visited[ny][nx] == 0) 
            {
                if (abs(land[now.first][now.second] - land[ny][nx]) <= h) 
                {
                    visited[ny][nx] = teamIndex;
                    q.push(make_pair(ny, nx));
                }
            }
        }
    }
}

int solution(vector<vector<int>> land, int height) {
    int answer = 0;
    N = land.size();
    M = land[0].size();
    
    int teamIndex = 1;
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < M; j++) 
        {
            if (visited[i][j] == 0) 
            {
                FindSimilarNumber(i, j, teamIndex++, land, height);
            }
        }
    }
    
    for (int i = 1; i < teamIndex; i++) {
        parent[i] = i;
    }

    vector<Edge> edges;
    for (int y = 0; y < N; y++) 
    {
        for (int x = 0; x < M; x++) 
        {
            for (int dir = 0; dir < 4; dir++)
            {
                int ny = y + dy[dir];
                int nx = x + dx[dir];
                if (ny < 0 || ny >= N || nx < 0 || nx >= M) continue;
                
                if (visited[y][x] != visited[ny][nx]) {
                    int diff = abs(land[y][x] - land[ny][nx]);
                    edges.push_back({diff, visited[y][x], visited[ny][nx]});
                }
            }
        }
    }
    
    sort(edges.begin(), edges.end());
    
    for (const auto& edge : edges) {
        if (UnionNode(edge.u, edge.v)) {
            answer += edge.cost;
        }
    }
    
    return answer;
}