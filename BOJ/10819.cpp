#include<iostream>
#include<vector>
using namespace std;

vector<int> vec;
int visited[10] = {0,};
int N;
vector<int > sel;
int res = -10000000;

int Sum(vector<int> v)
{
    int sum = 0;
    for(int i = 1; i < v.size(); i++)
        sum += abs(v[i - 1] - v[i]);

    return sum;
}

void Solve(int depth)
{
    if(depth == N)
    { 
        res = max(res,Sum(sel));
        return;
    }

    
    for(int i = 0; i < vec.size(); i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            sel.push_back(vec[i]);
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
        vec.push_back(input);
    }

    Solve(0);

    cout << res;
}