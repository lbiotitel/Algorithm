#include<iostream>
#include<stack>

int N;
int arr[1001];
std::stack<int> stack;

int main()
{
    std::cin >> N;
    for(int i = 0; i < N; i++)std::cin >> arr[i];

    int max = arr[0];
    int index = 0;
    for(int i = 1; i < N; i++)
    {
        if(max < arr[i])
        {
            max = arr[i];
            stack.push(i+1);
        }else if(max == arr[i])
        {
            index = i+1;
        }
    }

    while(!stack.empty())
    {
        std::cout << stack.top() << " ";
        stack.pop();
    }

    std::cout << "1";
}