#include<iostream>
#include<algorithm>


int N;
int map[21][21];
int ans = 0;
void move(int);

//회전
void rotate(int count)
{
    for (int rot = 0; rot < count; rot++)
    {
        int tmp[21][21];

        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                tmp[j][N-i-1] = map[i][j];
            }
        }


        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                map[i][j] = tmp[i][j];
            }
        }
    }
}


void moveAndSumU()
{
    int newMap[21][21] = {0,};

    for (int i = 0; i < N; i++)
    {
        int nextIdx = 0; int cur = -1;
        for (int j = 0; j < N; j++)
        {
            if (map[j][i] == 0)
            {
                continue;
            }

            if(map[j][i] == cur)
            {
                newMap[nextIdx - 1][i] = map[j][i] * 2;
                cur = -1;
            }
            else
            {
                newMap[nextIdx++][i] = map[j][i];
                cur = map[j][i];
            }
        }
    }
    

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            map[i][j] = newMap[i][j];
        }
    }
}


//이전 배열 상태를 백업
void backUp(int arr[21][21], int arr2[21][21])
{

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            arr[i][j] = arr2[i][j];
        }
    }
}

void solve(int sel)
{
    if (sel == 5)
    {
        //최대수가 몇인지 체크
        int find = 0;
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                find = std::max(find, map[i][j]);
            }
        }

        ans = std::max(find, ans);
        return;
    }

    //이전의 맵의 상태를 백업
    int back[21][21];
    backUp(back, map);
    for (int i = 0; i < 4; i++)
    {
        move(i);
        solve(sel + 1);
        //원래 맵상태로 돌리기
        backUp(map, back);
    }
}


void move(int dir)
{
    //상
    if (dir == 0)
    {
        moveAndSumU();
    }
    else if (dir == 1)
    {
        //우
        rotate(1);
        moveAndSumU();
    }
    else if (dir == 2)
    {
        //하
        rotate(2);
        moveAndSumU();
       
    }
    else if (dir == 3)
    {
        //좌
        rotate(3);
        moveAndSumU();
        
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            std::cin >> map[i][j];
        }
    }

    solve(0);


    std::cout << ans;
}