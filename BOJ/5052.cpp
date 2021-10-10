#include<iostream>
#include<algorithm>
#include<map>
#include<vector>

std::map<std::string,int> map;
int T,N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> T;

    for(int i = 0; i < T; i++)
    {
        std::cin >> N;
        std::vector<std::string> vec;

        for(int j = 0; j < N; j++)
        {
            std::string input;
            std::cin >> input;
            vec.push_back(input);
        }

        std::vector<std::string> ans;
        //정렬을 해서 제일 길이가 작은 것 부터 차례대로 비교
        std::sort(vec.begin(),vec.end());
        for(int j = 0; j < N-1; j++)
        {
            bool flag = true;
            for(int k = j+1; k < N; k++)
            {
                if(vec[j] != vec[k].substr(0,vec[j].size()))
                {
                    flag = false;
                    break;
                }
                 //접두사이면 ans 에 푸쉬
                if(flag)ans.push_back(vec[j]);
            }
        }
        

        //ans 의 size가 0이라는 것은 일관성이 있다는 뜻이고 size 가 0이 아니라면 일관성이 없음
        if(ans.size() == 0)
        {
            std::cout << "YES\n";
            continue;
        }else{
            std::cout << "NO\n";
        }
    }

}