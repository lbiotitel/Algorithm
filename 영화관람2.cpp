#include<iostream>
#include<stack>
#include<vector>

int N;
std::vector<std::pair<int,int>> student;
std::stack<std::pair<int,int>> stack;
std::vector<int> ans;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++){
        int tall;
        std::cin >> tall;
        student.push_back({i+1,tall});
    }

    for(int i = 0; i < N; i++)
    {
        if(i == 0)
        {
            ans.push_back(0);
            stack.push({student[i].first,student[i].second});
            continue;
        }
        if(stack.top().second <= student[i].second)
        {
            while(!stack.empty() && stack.top().second <= student[i].second)
            {
                stack.pop();
            }
            if(stack.size() == 0)
            {
                ans.push_back(0);
                stack.push({student[i].first,student[i].second});
            }else{
                ans.push_back(stack.top().first);
                stack.push({student[i].first,student[i].second});
            }
        }else{
            ans.push_back(stack.top().first);
            stack.push({student[i].first,student[i].second});
        }
    } 


    for(auto data : ans)
    {
        std::cout << data << " ";
    }  

}