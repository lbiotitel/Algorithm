
#include<iostream>
#include<queue>

int W, H;
int a[105][105];
bool vis[105][105];
int dy[2][6] = {
    {-1, 0, 1, 1, 0, -1},
    {-1, 0, 1, 1, 0, -1}
};  // 세로
int dx[2][6] = {
    {0, 1, 0, -1, -1, -1},
    {1, 1, 1, 0, -1, 0}
};  // 가로


int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr); 
    std::cin >> W >> H;
    for(int i=1;i<=H;++i) for(int j=1;j<=W;++j) std::cin >> a[i][j];

    std::queue<std::pair<int,int>> q;
    vis[0][0] = true;
    q.push({0, 0});
    while(!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;
        q.pop();
        for(int i=0;i<6;++i) {
            int ny = y + dy[y%2][i];
            int nx = x + dx[y%2][i];
            if(0>y || y>H+1 || 0>x || x>W+1) continue;
            if(vis[ny][nx] == 1 || a[ny][nx] == 1) continue;
            vis[ny][nx] = true;
            q.push({ny, nx});
        }
    }

    int ans = 0;
    for(int y=1;y<=H;++y) {
        for(int x=1;x<=W;++x) {
            if(a[y][x] == 0) continue;
            for(int i=0;i<6;++i) {
                int ny = y + dy[y%2][i];
                int nx = x + dx[y%2][i];
                if(vis[ny][nx]) ans++;
            }
        }
    }
    std::cout << ans;

}