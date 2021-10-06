#include <iostream>
#include <string>
#include<algorithm>

int distance(std::string a, std::string b)
{
    int diff = 0;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] != b[i])diff++;
    }
    return diff;
}

int main()
{
    std::string A, B;
    std::cin >> A >> B;
    int answer = A.size();
    for (int i = 0; i + A.size() <= B.size(); i++)
    {
        int diff = distance(A, B.substr(i, A.size()));
        answer = std::min(answer,diff);
    }

    std::cout << answer;
}