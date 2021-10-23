#include<iostream>
#include<string>
#include<algorithm>

int n, m;
std::string dp[110][110];

std::string sum(std::string& a, std::string& b)
{
    std::string res;

    std::string tmp1;
    std::string tmp2;

    if (a.size() > b.size())
    {
        tmp1 = a;
        tmp2 = b;
    }
    else
    {
        tmp1 = b;
        tmp2 = a;
    }

    int c = 0;
    int tmp1Index = tmp1.size()-1;
    int tmp2Index = tmp2.size()-1;

    while (tmp2Index != -1)
    {
        int num1 = tmp1[tmp1Index] - '0';
        int num2 = tmp2[tmp2Index] - '0';
        int sum = num1 + num2 + c;
        c = sum / 10;
        sum = sum % 10;
        res += std::to_string(sum);
        tmp1Index--;
        tmp2Index--;
    }

    while (tmp1Index != -1)
    {
        int num1 = tmp1[tmp1Index] - '0';
        int sum = num1 + c;
        c = sum / 10;
        sum = sum % 10;
        res += std::to_string(sum);
        tmp1Index--;
    }

    if (c != 0)res += "1";
    std::reverse(res.begin(),res.end());

    return res;
}

int main()
{
    std::cin >> n >> m;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (j == 1)
            {
                dp[i][j] = std::to_string(i);
                continue;
            }
            else if (j == i)
            {
                dp[i][j] = "1";
                break;
            }
            else
            {
                dp[i][j] = sum(dp[i - 1][j - 1], dp[i - 1][j]);
            }
        }
    }



    std::cout << dp[n][m];
}