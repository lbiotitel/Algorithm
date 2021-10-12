#include<iostream>
#include<algorithm>
#include<map>
#include<vector>

typedef long long ll;

std::map<std::string,ll> map;
std::map<std::string,ll> ans;
int N;ll L;int F;
int Month[] = {0,31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

//분댠위로 바꿀 함수
ll calc(std::string &time1,std::string &time2)
{
    ll month;
    ll day;
    ll hour;
    ll min;
    ll sum = 0;

    int weight = 0;
    //입력된 달까지의 지난 일 수 구하기
    for(int i = 1; i <= std::atoi(time1.substr(5,7).c_str())-1; i++)
    {
        weight += Month[i];
    }

    month = 24*weight*60;
    day = std::atoi(time1.substr(8,10).c_str())*24*60;
    hour = std::atoi(time2.substr(0,2).c_str())*60;
    min = std::atoi(time2.substr(3,5).c_str());
    sum = month + day + hour + min;

    return sum;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::string tmpL;
    std::cin >> N >> tmpL >> F;

    //미리 대여기간의 분 계산
    L = std::atoi(tmpL.substr(0,3).c_str())*24*60;
    L += std::atoi(tmpL.substr(4,6).c_str())*60;
    L += std::atoi(tmpL.substr(7,9).c_str());

    
    for(int i = 0; i < N; i++)
    {
        std::string time1;
        std::string time2;
        std::string product;
        std::string name;
        std::cin >> time1 >> time2 >> product >> name;

        ll time = calc(time1,time2);
        //이름으로만 키값을 쓰면 같은 이름으로 다른 물건을 쓸 수 있기 때문에 안된다.
        //따라서 이름과 제품을 합쳐 키값으로 쓴다.
        std::string key = name + "." + product;


        //만약 새로운 키면 키 등록
        if(map.find(key) == map.end())
        {
            map[key] = time;
        }else{
            //키가 있으면 키가 있을 시간 + L(대여시간)보다 현재 구한 시간이 더 크면 벌금 계산해서
            //답에 넣는다.
            if(time > (map[key] + L))
            {
                ll diff = time - (map[key] + L);
                if(ans.find(name) == ans.end())
                {
                    ans[name] = diff * F;
                }else{
                    ans[name] += diff * F;
                }
            }
            //대여한 물건을 반납했으니 삭제
            map.erase(key);
        }
    }


    if(ans.size() == 0)
    {
        std::cout << "-1";
        return 0;
    }
    for(auto it = ans.begin(); it != ans.end(); it++)
    {
        std::cout << it->first << " " << it->second << "\n";
    }
}