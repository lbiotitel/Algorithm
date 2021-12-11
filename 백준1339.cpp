#include<iostream>
#include<set>
#include<vector>
#include<algorithm>
#include<string>

int N;
int mapping[26];
std::vector<std::string> vec;

void solve()
{
    //각각의 문자에 대한 가중치 구하기
    for(int i = 0; i < vec.size(); i++)
    {
        int pow = 1;
        for(int j = vec[i].size()-1; j >= 0; j--)
        {
            int val = vec[i][j] - 'A';
            mapping[val] += pow;
            pow *= 10;
        }
    }

    //가중치가 높은 순서대로 내림차순
    std::sort(mapping,mapping+26,std::greater<int>());

    int num = 9;
    int res = 0;
    //가중치가 높은 곳에 가장 큰수 부터 곱해줌
    for(int i = 0; i < 26; i++)
    {
        if(mapping[i] == 0)break;
        res += (mapping[i] * num);
        num--;
    }

    std::cout << res;
}


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin>>input;
        vec.push_back(input);
    }

 
    solve();

}