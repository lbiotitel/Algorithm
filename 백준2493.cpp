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
        //처음에는 무조건 스택에 push
        if(i == N-1)
        {
            stack.push({arr[i],i});
            continue;
        }

        //현재 원소가 스택의 top 이상이면 레이저가 충돌했다는 뜻 
        if(arr[i] >= stack.top().first)
        {   

            //현재원소가 top보다 크면 계속 pop (현재원소가 top보다 크다는 뜻은 스택에있는 원소 중 현재원소보다 작으면
            //스택에 있는 값들이 쏜 레이저가 현재원소에 충돌했다는 뜻이다.)
            while(!stack.empty() && arr[i] >= stack.top().first){
                int tmp = stack.top().second;
                //충돌한 위치를 답에 저장
                ans[tmp] = i+1;
                stack.pop();
            }
            stack.push({arr[i],i});
        }else
        {
            //레이저에 충돌하지않았다면 계속 push
            stack.push({arr[i],i});
        }
    }


    //출력
    for(int i = 0; i < N; i++)
    {
        std::cout << ans[i] << " ";
    }
}

