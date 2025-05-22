#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


// 0 ~ 256 높이까지 올려보면서 걸리는 시간과 높이 계산하면서 갱신하면됨
int N,M,B;
const int MAX_HEIGHT = 256;
int map[501][501];

struct Node
{
    int time;
    int height;

    bool operator<(const Node& other)
    {
        if(time == other.time)
            return height > other.height;
        
        return time < other.time;
    }
};

vector<Node> ansList;


void Solve(int currentHeight)
{
    int blockCount = B;
    int time = 0;

    //현재 높이보다 높으면 블록제거 2초 낮으면 블록 쌓기 1초
    for(int y = 0; y < N; y++)
    {
        for(int x = 0; x < M; x++)
        {
            if(map[y][x] > currentHeight)
                time += (map[y][x] - currentHeight) * 2;
            else if(map[y][x] < currentHeight)
                time += (currentHeight - map[y][x]);

            blockCount += (map[y][x] - currentHeight);
        }
    }

    if(blockCount >= 0)
         ansList.push_back(Node({time,currentHeight}));
}


int main()
{
    cin >> N >> M >> B;

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            int input; cin >> input;
            map[i][j] = input;
        }
    }

    //256 블록을 초과 할 수 없다
    for(int i = 0; i <= MAX_HEIGHT; i++)
        Solve(i);

    sort(ansList.begin(),ansList.end());

    cout << ansList[0].time << " " << ansList[0].height << "\n";
}