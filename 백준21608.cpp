#include<iostream>
#include<vector>
#include<algorithm>

/*
1.비어있는 칸 중에서 좋아하는 학생이 인접한 칸에 가장 많은 칸으로 자리를 정한다.
2.1을 만족하는 칸이 여러 개이면, 인접한 칸 중에서 비어있는 칸이 가장 많은 칸으로 자리를 정한다.
3.2를 만족하는 칸도 여러 개인 경우에는 행의 번호가 가장 작은 칸으로, 그러한 칸도 여러 개이면 열의 번호가 가장 작은 칸으로 자리를 정한다.
*/


int N;
int map[21][21];
int me[401];
std::vector<int> fellow[401];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ans = 0;

struct data{
    int y;
    int x;
    int w;
    int remain;
};


bool compare(const data &a, const data &b)
{
    return a.w > b.w;
}

bool compare1(const data &a, const data &b)
{
    return a.remain > b.remain;
}

bool compare2(const data &a, const data &b)
{
    if(a.y == b.y)return a.x < b.x;
    else return a.y < b.y;
}


void findOneCondition(int node)
{
    std::vector<data> pos;
    data tmp;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            int lover = 0;
            int remain = 0;
            for(int dir = 0; dir < 4; dir++){

                int ny = i + dy[dir];
                int nx = j + dx[dir];
                if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
                if(map[i][j] != 0)continue;
                if(map[ny][nx] == 0)remain++;
                for(int love = 0; love < fellow[node].size(); love++)
                {
                    if(map[ny][nx] == fellow[node][love])
                    {
                        lover++;
                    }
                }
            }
            pos.push_back({i,j,lover,remain});
        }
    }

    std::sort(pos.begin(),pos.end(),compare);
    std::vector<data> pos2;
    bool same = false;
    int max = pos[0].w;
    for(int i = 0; i < pos.size(); i++)
    {
        if(pos[i].w == max)
        {
            pos2.push_back(pos[i]);
            same = true;
        }
    }

    if(!same)
    {
        for(int i = 0; i < pos.size(); i++)
        {
            if(map[pos[i].y][pos[i].x] == 0)
            {
                map[pos[i].y][pos[i].x] = node;
                return;
            }
        }
    }else
    {
        std::sort(pos2.begin(),pos2.end(),compare1);
        std::vector<data> pos3;
        bool same = false;
        int max = pos2[0].remain;
        for(int i = 0; i < pos2.size(); i++)
        {
            if(pos2[i].remain == max)
            {
                pos3.push_back(pos2[i]);
                same = true;
            }
        }
        
        if(!same)
        {
            for(int i = 0; i < pos2.size(); i++)
            {
                if(map[pos2[i].y][pos2[i].x] == 0)
                {
                    map[pos2[i].y][pos2[i].x] = node;
                    return;
                }
            }
        }
        
        std::sort(pos3.begin(),pos3.end(),compare2);
        for(int i = 0; i < pos3.size(); i++)
        {
            if(map[pos3[i].y][pos3[i].x] == 0)
            {
                map[pos3[i].y][pos3[i].x] = node;
                return;
            }
        }
        return;
    }
}


//만족도 계산
void checkSatisfy()
{
    std::vector<data> pos;

    data tmp;
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            int lover = 0;
            for(int dir = 0; dir < 4; dir++){

                int ny = i + dy[dir];
                int nx = j + dx[dir];
                if(ny < 0 || ny >= N || nx < 0 || nx >= N)continue;
                for(int love = 0; love < fellow[map[i][j]].size(); love++)
                {
                    if(map[ny][nx] == fellow[map[i][j]][love])
                    {
                        lover++;
                    }
                }
            }
            switch (lover)
            {
                case 1:
                    ans+=1;
                break;
                case 2:
                    ans+=10;
                break;
                case 3:
                    ans += 100;
                break;
                case 4:
                    ans += 1000;
                break;  
            }
        }
    }
}


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N*N; i++)
    {
        int a,b,c,d,e;
        std::cin >> a >> b >> c >> d >> e;
        me[i] = a;
        fellow[a].push_back(b);
        fellow[a].push_back(c);
        fellow[a].push_back(d);
        fellow[a].push_back(e);
    }

    for(int i = 0; i < N*N; i++)
    {
        int node = me[i];
        findOneCondition(node);
    }

    checkSatisfy();

    std::cout << ans;
}