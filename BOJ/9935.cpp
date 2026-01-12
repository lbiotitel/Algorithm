#include <iostream>
#include<stack>
#include<string>
#include<algorithm>
using namespace std;

string str;
string target;

stack<char> s;

string solve(string str)
{

    for(int i = 0; i < str.size(); i++)
    {
        s.push(str[i]);

        string tmp = "";
        int index = target.size() - 1;
        while(!s.empty() && index >= 0 && s.top() == target[index])
        {
            if(s.top() == target[index])
            {
                tmp += s.top();
                s.pop();
                index--;
            }
            else
                break;
        }

        //인덱스가 -1이면 폭탄
        if(index > -1)
            for(int j = tmp.size() - 1; j >= 0; j--)
                s.push(tmp[j]);
    }

    string result = "";
    while(!s.empty())
    {
        result += s.top();
        s.pop();
    }

    reverse(result.begin(), result.end());

    return result;
}

void input()
{
    cin >> str >> target;
}

int main() {
    input();
    string res = solve(str);

    if(res == "")
        cout << "FRULA\n";
    else
        cout << res << "\n";
    return 0;
}