#include <string>
#include <vector>
#include<iostream>
using namespace std;

// 그냥 이거 틱택토에서 나올 수 있는 모든 경우의 수를 다 미리 계산해서 실 수 했는지 판단하는게 쉬워 보임
// 그냥 모든 거를 다 등록해놔야 겠네
//  n 이 3이므로 3x3 = 9 개에 대해 다해봐도 될듯 하다 O(9! * N) 정도의 시간 복잡도

vector<vector<string>> records;

bool CheckWin(char target, vector<string> board) //이겼는지 체크 이부분이 아마 종료 조건이 될거다
{
    for(int i = 0; i < 3; i++) //가로 가 다 같을 때
    {
        bool find = true;
        for(int j = 0; j < 3; j++)
        {
            if(board[i][j] != target)
            {
                find = false;
                break;
            }
        }
        if(find)return true;
    }
    
    for(int i = 0; i < 3; i++) //세로 가 다 같을 때
    {
        bool find = true;
        for(int j = 0; j < 3; j++)
        {
            if(board[j][i] != target)
            {
                find = false;
                break;
            }
        }
        if(find)return true;
    }
    
    //대각선
    if(board[0][0] == target && board[1][1] == target && board[2][2] == target)
        return true;
    if(board[0][2] == target && board[1][1] == target && board[2][0] == target)
        return true;
    
    return false;
}

void PrintBoard(vector<string> board)
{
    for(int i = 0; i  < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << board[i][j] << " ";
        }
        cout << '\n';
    }
}

void Solve(vector<string>& board, bool isO, vector<pair<int,int>>& pos)
{
    //현재 상태 등록
    records.push_back(board);
    
    if(CheckWin('O', board) || CheckWin('X',board))return;

    for(int i = 0; i < pos.size(); i++)
    {
        int y = pos[i].first;
        int x = pos[i].second;
        if(board[y][x] == '.')
        {
            char currentC = isO == true ? 'O': 'X';
            board[y][x] = currentC;
            Solve(board,!isO,pos);
            board[y][x] = '.';
        }
    }
}

bool CheckSameBoard(vector<string> board, vector<string> cmp)
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(board[i][j] != cmp[i][j])
                return false;
        }
    }
    return true;
}

int solution(vector<string> board) {
    int answer = -1;
    
    vector<pair<int,int>> pos;
    
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            pos.push_back(make_pair(i,j));
        }
    }
    
    vector<string> gameBoard = {"...","...","..."};
    Solve(gameBoard, true,pos);
    

    
    for(int i = 0; i < records.size(); i++)
    {
        if(CheckSameBoard(board, records[i])) return 1;
    }
    
    return 0;
}