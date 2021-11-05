#include<iostream>
#include<vector>
#include<algorithm>

std::vector<std::pair<int,int>> egg;
int N;
int ans = 0;


void solve(int depth)
{
    if(depth == N){
        //깨진 달걀 개수를 세서 갱신
        int count = 0;
        for(auto data: egg)
        {     
            if(data.first <= 0)
            {
                count++;
            }
        }
        ans = std::max(ans,count);
        return;
    }
    

    if(egg[depth].first <= 0)solve(depth+1);
    else{
        int count = 0;
        for(int i = 0; i < egg.size(); i++)
        {  
            //달걀은 자기자신을 칠 수 없다 또한 쳐야하는 달걀이 깨져있으면 칠 수 없다.
            if(i==depth)continue;
            if(egg[i].first <= 0)continue;
            egg[depth].first -= egg[i].second;
            egg[i].first -= egg[depth].second;
            count++;
            solve(depth+1);
            egg[depth].first += egg[i].second;
            egg[i].first += egg[depth].second;
        }
        //현재달걀로 아무것도 칠 수 없을 때 종료지점으로 강제로 호출
        if(count==0)solve(N);
    }
}

int main()
{
    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int hp,atk;
        std::cin >> hp >> atk;
        egg.push_back({hp,atk});
    }


    solve(0);


    std::cout << ans;
}