#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
#include<set>

//괄호의 위치를 저장
std::vector<std::pair<int,int>> pos;
//수식 입력 
std::string input;
//set 은 중복을 배제하고 오름차순으로 데이터가 정렬되기 때문에 답을 저장하기 적절
std::set<std::string> set;
//수식의 괄호쌍을 찾기위한 스택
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

    
    //두 갈래로 나눔 현재의 괄호쌍을 없애거나 없애지않거나
    std::string backup = make;
    int first = pos[sel].first;
    int second = pos[sel].second;
    make[first] = ' ';
    make[second] = ' ';
    solve(sel+1,make); 
    //없 앤뒤에는 백업한 문자열을 다시 make에 넣기
    make = backup;
    solve(sel+1,make);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    std::cin >> input;


    //주어진 수식에 있는 괄호쌍의 위치정보를 pos 에 저장
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == '(')
        {
            stack.push({'(',i});
        }
        //닫는 괄호일때 열었을 때의 위치와 현재 닫는 위치를 pos 에 저장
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


    //출력
    for(auto data: set)
    {
        std::cout << data << "\n";
    }
}