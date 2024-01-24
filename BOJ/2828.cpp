#include<iostream>
#include<vector>
using namespace std;


int N,M,J;
int count = 0;
int currentPos = 1;
vector<int> applePos;


void input()
{
    cin >> N >> M;
    cin >> J;

    for(int i = 0; i < J; i++)
    {
        int input; cin >> input;
        applePos.push_back(input);
    }
}


void solve()
{
    for(int i = 0; i < applePos.size(); i++)
    {
        if(currentPos <= applePos[i] && currentPos + M - 1 >= applePos[i])continue;
        else if(currentPos > applePos[i])
        {
            count += currentPos - applePos[i];
            currentPos = applePos[i];
        }
        else if(currentPos + M - 1 < applePos[i])
        {
            while(true)
            {
                currentPos++;
                count++;
                if(currentPos <= applePos[i] && applePos[i] <= currentPos + M - 1 )
                {
                    break;
                }
            }
        }
    }
}

int main()
{

    input();
    solve();
    cout << count;
}
