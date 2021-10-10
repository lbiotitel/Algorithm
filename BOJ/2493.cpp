#include<iostream>
#include<vector>
#include<stack>


std::vector<int> ans;
std::stack<std::pair<int,int>> stack;
std::vector<int> arr;
int N;



int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    
    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input;
        std::cin >> input;
        arr.push_back(input);
    }

    ans = std::vector<int>(N);

    for(int i = N-1; i >= 0; i--)
    {
        if(i == N-1)
        {
            stack.push({arr[i],i});
            continue;
        }
    
        if(arr[i] >= stack.top().first)
        {
            while(!stack.empty() && arr[i] >= stack.top().first){
                int tmp = stack.top().second;
                ans[tmp] = i+1;
                stack.pop();
            }
            stack.push({arr[i],i});
        }else
        {
            stack.push({arr[i],i});
        }
    }

    for(int i = 0; i < N; i++)
    {
        std::cout << ans[i] << " ";
    }
}

