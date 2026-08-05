#include <string>
#include <vector>
#include<iostream>

using namespace std;

//돌려보고 이동해보고 모든 경우의 수를 다해보고 하는 문제인거 같은데
//여기서 좀 쉽게 풀려면 일부로 칸을 2배정도 늘려 보는 것도 방법인데
//그러면 시간이 40 * 40 * 4 정도? 가능할 듯 하다

int lock[1001][1001];
int backUp[1001][1001];
int N,M;

void print();

//회전
vector<vector<int>> Rotate(vector<vector<int>>& key)
{
    vector<vector<int>> res(M,vector<int>(M));
    
    for(int y = 0; y < M; y++)
    {
        for(int x = 0; x < M; x++)
        {
            res[M - x - 1][y] = key[y][x];
        }
    }
        
    return res;
}

void Copy(int a[1001][1001], int b[1001][1001])
{
    for(int y = 0; y < 200; y++)
    {
        for(int x = 0; x < 200; x++)
        {
            a[y][x] = b[y][x];
        }
    }
}

bool Paste(int sy, int sx, vector<vector<int>>& key)
{
    for(int y = 0; y < M; y++)
    {
        for(int x = 0; x < M; x++)
        {
            if(lock[sy + y][sx + x] == 0)
                lock[sy + y][sx + x] = key[y][x];
            else
            {
                if(key[y][x] == 1)return false;
            }
        }
    }
    //print();
    return true;
}

bool CheckLock(int lockSy, int lockSx)
{
    for(int ly = lockSy; ly < lockSy + N; ly++)
    {
        for(int lx = lockSx; lx < lockSx + N; lx++)
        {
            if(lock[ly][lx] == 0)
            {
                return false;
            }
        }
    }
    
    return true;
}

void print()
{
     for(int i = 0; i <= N + M * 2; i++)
    {
        for(int j = 0; j <= N + M * 2; j++)
        {
            cout << lock[i][j] << " ";
        }
         cout << "\n";
     }
    cout << "=========================================\n";
}


bool solution(vector<vector<int>> key, vector<vector<int>> l) {
    
    M = key.size();
    N = l.size();
    
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            lock[i + M][j + M] = l[i][j];
        }
    }
    
    //lock의 시작위치 끝 위치 저장
    int lockSy = M;
    int lockSx = M; 
    

    //모든 좌표 탐색 해서 붙여봄
    for(int i = 0; i <= N + M * 2 - M; i++)
    {
        for(int j = 0; j <= N + M * 2 - M; j++)
        {
            //회전
            for(int rot = 0; rot < 4; rot++)
            {
             
                key = Rotate(key);
                //주어진 키로 lock에 붙임
                Copy(backUp, lock);
                
                if(Paste(i,j,key) && CheckLock(lockSy,lockSx))
                    return true;
                
                Copy(lock,backUp);
            }
        }
    }
    
    return false;
}