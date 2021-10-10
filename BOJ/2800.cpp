#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
#include<set>

//괄호의 위치를 저장
std::vector<std::pair<int,int>> pos; 
std::string input;
std::set<std::string> set;
std::stack<std::pair<char,int>> stack;

void solve(int sel,std::string make)
{
    if(sel == pos.size())
    {
        if(make == input)return;
        std::string tmp;
        
        for(int i = 0; i < make.size(); i++)
        {
            if(make[i] != ' ')tmp+=make[i];
        }

        set.insert(tmp);
        return;
    }

    
    std::string backup = make;
    int first = pos[sel].first;
    int second = pos[sel].second;
    make[first] = ' ';
    make[second] = ' ';
    solve(sel+1,make); 
    make = backup;
    solve(sel+1,make);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    std::cin >> input;

    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == '(')
        {
            stack.push({'(',i});
        }
        if(input[i] == ')')
        {
            if(stack.top().first == '(')
            {
                int firstIndex = stack.top().second;
                int secondIndex = i;
                pos.push_back({firstIndex,secondIndex});
                stack.pop();
            }
        }
    }

    solve(0 , input);


    for(auto data: set)
    {
        std::cout << data << "\n";
    }
}