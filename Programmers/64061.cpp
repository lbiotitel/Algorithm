#include <string>
#include <vector>
#include<stack>
#include<iostream>
using namespace std;

//가로로 30개의 스택을 만든다.각각의 스택에 위쪽부분에 있는 인형을 pop한다(이때 인형이 없다면 아무것도 하지않는다)
//pop한 인형을 바구니에 쌓고 바구니도 스택으로 구현하여 같은 인형이면 터뜨리고 아니라면
//push한다

stack<int> box[31];
stack<int> bucket;

int Move(int where)
{
    if(box[where].empty())return -1;
    int res = box[where].top();
    box[where].pop();
    
    return res;
}

int Push(int doll)
{
    if(doll == -1)return 0;

    if(!bucket.empty() && bucket.top() == doll)
    {
        cout << doll << " : " << bucket.top() << "\n";
        bucket.pop();
        return 2;
    }else {
        bucket.push(doll);
        return 0;
    }
}

int solution(vector<vector<int>> board, vector<int> moves) {
    int answer = 0;
    
    for(int i = board.size() - 1; i >= 0; i--)
    {
        for(int j = 0; j < board.size(); j++)
        {
            if(board[i][j] == 0)continue;
            box[j].push(board[i][j]);
        }
    }
    
    for(int i = 0; i < moves.size(); i++)
    {
        int res = Move(moves[i] - 1);
        answer += Push(res);
    }
    
    
    return answer;
}