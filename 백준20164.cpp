#include<iostream>
#include<string>
#include<algorithm>

std::string input;
int ans = 0;
int max = 0;
int min = 999999999;


//?? ??
int checkOdd(std::string str)
{
    int count = 0;
    for(int i = 0; i < str.size(); i++)
    {
        if((str[i] - '0') % 2 != 0)
        {
            count++;
        }
    }

    return count;
}

void solve(std::string str,int count)
{
    //?? ???? ? ?? ???? return
    if(str.size() == 1)
    {
        max = std::max(count,max);
        min = std::min(count,min);
        return;

    //??2?? ??? ??? ?? ??? ? ??? ?? ?? ??
    }else if(str.size() == 2){
        int tmp1 = str[0] - '0';
        int tmp2 = str[1] - '0'; 
        int sum = tmp1 + tmp2;
        std::string change = std::to_string(sum);
        solve(change,count + checkOdd(change));
        return;
    }   

    //3?? ???? ??
    for(int i = 0; i <= str.size()-3; i++)
    {
        for(int j = i+1; j <= str.size()-2; j++)
        {
            std::string x1 = str.substr(0,i+1);
            std::string x2 = str.substr(i+1,j-i);
            std::string x3 = str.substr(j+1,str.size()-1-j);

            int sum = std::atoi(x1.c_str()) + std::atoi(x2.c_str()) + std::atoi(x3.c_str());
            std::string convert = std::to_string(sum);
            solve(convert,count + checkOdd(convert));
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> input;

    int count = checkOdd(input);
    solve(input,count);

    std::cout << min << " " << max;
}