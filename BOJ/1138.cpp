#include<iostream>
#include<vector>
using namespace std;


int N;
vector<int> memo;
vector<int> h;
vector<int> sel;
int visited[10] = {0,};

bool Check(vector<int> v)
{
    for(int i = 0; i < v.size(); i++)
    {
        int number = memo[v[i] - 1];
        int count = 0;
        for(int j = i - 1; j >= 0; j--)
        {
            if(v[i] < v[j])
                count++;
        }

        if(number != count)
            return false;
    }

    return true;
}

void Solve(int depth)
{
    if(depth == N)
    {
        if(Check(sel))
        {
            for(int i = 0; i < sel.size(); i++)
                cout << sel[i] << " ";

            exit(0);
        }
        return;
    }

    for(int i = 0; i < h.size(); i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            sel.push_back(h[i]);
            Solve(depth + 1);
            sel.pop_back();
            visited[i] = 0;
        }
    }
}


int main()
{
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input; cin >> input;
        memo.push_back(input);
        h.push_back(i + 1);
    }

    Solve(0);
}
