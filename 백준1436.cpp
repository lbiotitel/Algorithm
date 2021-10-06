#include<iostream>
#include<string>

int N;

bool check(int number)
{
    std::string str = std::to_string(number);

    //666 3개가 연속으로 들어있는지 확인
    for(int i = 0; i < str.size()-2; i++)
    {
        if(str[i] == '6' && str[i+1] == '6' && str[i+2] == '6')return true;
    }

    return false;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;
    
    int index = 0;
    for(int i = 666; i <= 100000000; i++)
    {
        //현재값에 666이 들어있는지 확인
        if(check(i))
        {
            index++;
        }
        //입력받은 N번째의 작은 영화제목을 찾으면 현재 값을 출력하고 종료
        if(index == N)
        {
            std::cout << i;
            break;
        }
    }
    
}