#include<iostream>
#include<vector>
#include<algorithm>

std::vector<char> vec;
std::vector<std::string> word;
int visited[27];
int N,K;
int ans = 0;

int check()
{
    int cnt = 0;
    for(auto data:word)
    {
        bool flag = true;
        for(auto c:data)
        {
            if(visited[c-'a'] == 0)
            {
                flag = false;
                break;
            }
        }
        if(flag)cnt++;
    }

    return cnt;
}


void solve(int now,int sx)
{
    if(now == K)
    {
        ans = std::max(check(),ans);
        return;
    }

    bool flag = false;
    for(int i = sx; i < vec.size(); i++)
    {
        if(visited[vec[i]-'a'] == 1)continue;
        flag = true;
        visited[vec[i]-'a'] = 1;
        solve(now+1,i+1);
        visited[vec[i]-'a'] = 0;
    }

    if(!flag)solve(now + 1,sx);
}

int main()
{
    std::cin >> N >> K;

    visited['a'-'a'] = 1;
    visited['c'-'a'] = 1;
    visited['n'-'a'] = 1;
    visited['i'-'a'] = 1;
    visited['t'-'a'] = 1;

    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            bool flag = true;
            for(auto data:vec)
            {
                if(data == input[j])
                {
                    flag = false;
                    break;
                } 
            }
            if(flag)vec.push_back(input[j]);           
        }
        word.push_back(input);
    }

    K-=5;

    if(K < 0)
    {
        std::cout << "0";
        return 0;
    }

    solve(0,0);

    std::cout << ans;
}