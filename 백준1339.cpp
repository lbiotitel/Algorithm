#include<iostream>
#include<set>
#include<vector>
#include<algorithm>
#include<string>

//시간초과 남
int N;
int visited[10];
std::string arr[11];
int mapping[26];
std::vector<char> vec;
int ans = -1;

void rec(int sel,int sx)
{
    if(sel == vec.size())
    {
        int sum = 0;
        for(int i = 0; i < N; i++)
        {
            std::string tmp = "";
            for(int j = 0; j < arr[i].size(); j++)
            {
                tmp += std::to_string(mapping[arr[i][j]-'A']);
            }
            sum += atoi(tmp.c_str());
        }
        ans = std::max(sum,ans);
        return;
    }

    for(int i = 0; i <= 9; i++)
    {
        if(visited[i] == 0)
        {
            visited[i] = 1;
            mapping[vec[sel]-'A'] = i;
            rec(sel+1,i+1);
            visited[i] = 0;
        }
    }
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
        arr[i] = input;
        for(int j = 0; j < input.size(); j++)
        {
            char tmp = input[j];
            bool find = false;
            for(int k = 0; k < vec.size(); k++)
            {
                if(vec[k] == tmp){
                    find = true;
                    break;
                }
            }
            if(!find)vec.push_back(tmp);
        }
    }

 
    rec(0,0);

    std::cout << ans;
}