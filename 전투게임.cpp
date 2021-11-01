#include<iostream>
#include<algorithm>
#include<vector>
#include<map>

int N;
struct Student
{
    int index;
    char team;
    int attack; 
};
std::vector<Student> vec;
int dp[27];

bool compare(const Student& a, const Student& b)
{
    return a.attack < b.attack;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    Student tmp;
    for(int i = 0; i < N; i++)
    {
        char team;int attack;
        std::cin >> team >> attack;
        tmp.index = i+1;
        tmp.attack = attack;
        tmp.team = team;
        vec.push_back(tmp);
    }

    std::vector<int> ans(N+1);
    std::sort(vec.begin(),vec.end(),compare);


    for(int i = 0; i < N; i++)
    {
        int sum = 0;

        for(int j = 0; j < 27; j++)
        {
            if((vec[i].team - 'a') != j)
            {
                sum+=dp[j];
            }
        }

        dp[vec[i].team-'a'] += vec[i].attack;
        ans[vec[i].index] = sum - dp[vec[i].team - 'a'];
    }

    for(int i = 1; i <= N; i++)
    {
        std::cout << ans[i] << "\n";
    }
}