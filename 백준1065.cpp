#include<iostream>


int N;
int ans = 0;

bool check(int number)
{
    int parsing[1001];
    int index = 0;

    //각자리숫자 추출
    while(number != 0){
        int remain = number % 10;
        parsing[index++] = remain;
        number /= 10;
    }

    //차이의 값을 구한다.
    int dis = parsing[0] - parsing[1];
    for(int i = 0; i < index-1; i++)
    {
        //차이의 값만큼 등차수열이 이루어지지않으면 false 리턴
        if(parsing[i] - parsing[i+1] != dis)
        {
            return false;
        }
    }

    return true;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 1; i <= N; i++)
    {
        // 현재 숫자 i의 각자리가 등차수열인지 체크
        if(check(i))
        {
            ans++;
        }
    }
    std::cout << ans;
}