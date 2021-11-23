#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
#include<string>

int N,M;
int br[11];
std::map<int,int> map;
int ans = 10000000;

//현재눌러본 번호가 누를 수 있는 번호인지 체크
bool check(int number)
{
    int tmp = number;
    if(tmp == 0)
    {
        if(map.find(tmp) != map.end())
        {
            return false;
        }  
    }
    while(tmp != 0)
    {
        int parsing = tmp % 10;
        tmp /= 10;
        if(map.find(parsing) != map.end())
        {
            return false;
        }
    }

    return true;
}

int main()
{
    std::cin >> N >> M;

    for(int i = 0; i < M; i++)
    {
        int input;
        std::cin >> input;
        map.insert({input,1});
    }

    //현재 있는 100번에서 + -로 갈 수 있는 경우
    int ans2 = std::abs(N - 100);


    //새로운 번호를 만들어 갈 수 있는 경우
    for(int i = 0; i <= 1000000; i++)
    {
        if(check(i))
        {
            //누를 수 있는 번호이면 현재 번호에서 입력번호까지 몇번을 눌려야하는지 계산
            std::string tmp = std::to_string(i);
            int plus = tmp.size();
            int diff = std::abs(i - N) + plus;
            //계산결과가 현재저장된 답보다 작다면 갱신
            if(ans > diff)
            {
                ans = std::min(ans,diff);
            }
        }
    }


    //100번에서 시작하는 경우와 새로운 번호로 시작하는 경우의 최솟값을 비교해 더 작은 값을 출력
    if(ans > ans2)
    {
        std::cout << ans2 << "\n";
        return 0;
    }
    std::cout << ans << "\n";
}