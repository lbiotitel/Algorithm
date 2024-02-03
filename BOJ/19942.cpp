#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

int goalMp;
int goalMf;
int goalMs;
int goalMv;

int minCost = 2000000000;

struct food{
    int mp;
    int mf;
    int ms;
    int mv;
    int cost;
};

int N;
vector<food> vec;
vector<int> chooseAns;
vector<int> choose;


void input()
{
    cin >> N;
    cin >> goalMp >> goalMf >> goalMs >> goalMv;
    for(int i = 0; i < N; i++)
    {
        int a,b,c,d,e;
        cin >> a >> b >> c >> d >> e;
        vec.push_back({a,b,c,d,e});
    }
}

void solve(int sel,int mp,int mf,int ms,int mv,int cost)
{
    if(sel == N + 1)
    {
        return;
    }

    if(minCost < cost)return;

    if(mp >= goalMp && mf >= goalMf && ms >= goalMs && mv >= goalMv)
    {

        if(minCost > cost)
        {
            minCost = cost;
            chooseAns = choose;
        }else if(minCost == cost)
        {
            vector<string> v;
            string tmp1;
            string tmp2;
            for(auto data:chooseAns)tmp1 += to_string(data);
            for(auto data:choose)tmp2 += to_string(data);
            v.push_back(tmp1);
            v.push_back(tmp2);
            sort(v.begin(),v.end());

            if(v[0] != tmp1)
            {
                chooseAns = choose;
            }
        }
        return;
    }

    solve(sel+1,mp,mf,ms,mv,cost);
    choose.push_back(sel+1);
    solve(sel+1,mp+vec[sel].mp, mf+vec[sel].mf,ms+vec[sel].ms,mv+vec[sel].mv,
        cost+vec[sel].cost);
    choose.pop_back();
}

int main()
{  
    input();
    solve(0,0,0,0,0,0);
    
    if(minCost == 2000000000)
    {
        cout << "-1";
        exit(0);
    }

    cout << minCost << "\n";
    for(auto data : chooseAns)
    {
        cout << data << " ";
    }
}