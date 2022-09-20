#include<iostream>
#include<vector>
#include<algorithm>

int N;
std::vector<int> number;
std::vector<char> sel;
int oper[4];
char mappingOper[] = {'+','-','*','/'};
int max = -2000000000;
int min = 2000000000;

void solve(int depth)
{
    if(depth == N-1)
    {
        //모든 연산자 다 선택
        int res = number[0];
        for(int i = 0; i < sel.size(); i++)
        {
            if(sel[i] == '+')
            {
                res += number[i+1];
            }else if(sel[i] == '-')
            {
                res -= number[i+1];
            }else if(sel[i] == '*')
            {
                res *= number[i+1];
            }else if(sel[i] == '/')
            {
                res /= number[i+1];
            }
        }

        max = std::max(res,max);
        min = std::min(min,res);
        return;
    }

    for(int i = 0; i < 4; i++)
    {
        if(oper[i] > 0)
        {
            oper[i]--;
            sel.push_back(mappingOper[i]);
            solve(depth+1);
            sel.pop_back();
            oper[i]++;
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(false);std::cin.tie(nullptr);


    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input;std::cin >> input;
        number.push_back(input);
    }

    for(int i = 0; i < 4; i++)
    {
        int input;std::cin >> input;
        oper[i] = input;
    }

    solve(0);


    std::cout << max << "\n" << min;
}