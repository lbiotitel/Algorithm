#include <string>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

vector<string> solution(vector<vector<int>> line) {
    set<pair<long long, long long>> points;
    int n = line.size();
    
    for (int i = 0; i < n; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            long long A = line[i][0], B = line[i][1], E = line[i][2];
            long long C = line[j][0], D = line[j][1], F = line[j][2];
            
            long long denom = A * D - B * C;
            if (denom == 0) continue; 
            
            long long numX = B * F - E * D;
            long long numY = E * C - A * F;
            
            if (numX % denom == 0 && numY % denom == 0) 
            {
                long long x = numX / denom;
                long long y = numY / denom;
                points.insert({x, y});
            }
        }
    }
    

    long long minX = 4e18, maxX = -4e18;
    long long minY = 4e18, maxY = -4e18;
    
    for (auto p : points) 
    {
        minX = min(minX, p.first);
        maxX = max(maxX, p.first);
        minY = min(minY, p.second);
        maxY = max(maxY, p.second);
    }
    
    long long width = maxX - minX + 1;
    long long height = maxY - minY + 1;
    vector<string> ans(height, string(width, '.'));
    

    for (auto p : points) {
        long long nx = p.first - minX;
        long long ny = maxY - p.second;
        ans[ny][nx] = '*';
    }
    
    return ans;
}