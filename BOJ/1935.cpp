#include<iostream>
#include<stack>

int N;
std::string postfix;
double arr[27];
std::stack<double> stack;
std::stack<char> stack2;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> postfix;

    for (int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }
    
    int index = 0;


    for (int i = 0; i < postfix.size(); i++)
    {
        if(postfix[i] == '*')
        {
            double num1 = stack.top(); stack.pop();
            double num2 = stack.top(); stack.pop();
            double res = num2 * num1;
            stack.push(res);
        }else if(postfix[i] == '+')
        {
            double num1 = stack.top(); stack.pop();
            double num2 = stack.top(); stack.pop();
            double res = num2 + num1;
            stack.push(res);
        }else if(postfix[i] == '-')
        {
            double num1 = stack.top(); stack.pop();
            double num2 = stack.top(); stack.pop();
            double res = num2 - num1;
            stack.push(res);
        }else if(postfix[i] == '/')
        {
            double num1 = stack.top(); stack.pop();
            double num2 = stack.top(); stack.pop();
            double res = num2 / num1;
            stack.push(res);
        }else{
            stack.push(arr[postfix[i] - 'A']);
        }
    }
    
    std::cout<<std::fixed;
    std::cout.precision(2);
    std::cout<<stack.top();
}