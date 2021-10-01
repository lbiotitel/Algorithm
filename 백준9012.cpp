#include<iostream>
#include<stack>

int T;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> T;

    for (int i = 0; i < T; i++)
    {
        std::string input;
        std::cin>> input;
        std::stack<char> stack;
        bool isTure = true;

        //입력 받은 문자열 순회
        for (int j = 0; j < input.size(); j++)
        {
            //여는 괄호면 무조건 stack에 push
            if(input[j] == '('){
                stack.push('(');
            }
            //닫은 괄호일때는 stack 의 top에 여는 괄호가 있었는지 확인 있으면 pop 만약 stack의 top에 
            //여는 괄호가 아니라 닫는 괄호가 있으면 올바른 괄호 쌍이 아니다.
            else if(input[j] == ')')
            {
                if(stack.empty()){isTure=false; break;}
                if(stack.top() == '(') stack.pop();
                else {isTure=false; break;} 
            }
        }

        //위 과정을 다 했을 때 스택이 비지않으면 올바른 괄호 쌍이 아니다.
        if(!stack.empty() || isTure == false)
        {
            std::cout<< "NO\n";
        }else{
            std::cout<< "YES\n";
        }
    }
}