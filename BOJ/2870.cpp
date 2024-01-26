#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int N;
vector<string> vec;
vector<string> res;


bool comp(const string& a, const string& b)
{
    if(a.size() == b.size())
    {
        for(int i = 0; i < a.size(); i++)
        {
            int number1 = a[i] - '0';
            int number2 = b[i] - '0';
            if(number1 != number2)
            {
                return number1 < number2;
            }
        }
    }
    return a.size() < b.size();
}

void parseNumber(string& str)
{
    string parse;

    for(int i = 0; i < str.size(); i++)
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            parse += str[i];
        }else{
            if(parse != "")
            {
                while(parse[0] == '0' && parse.size() > 1)
                {
                    parse.erase(0,1);
                }
                res.push_back(parse);
                parse = "";
            }
        }
    }

    if(parse != "")
    {
         while(parse[0] == '0' && parse.size() > 1)
        {
            parse.erase(0,1);
        }
        res.push_back(parse);
    }        
}


void solve()
{
    for(int i = 0; i < vec.size(); i++)
    {
       parseNumber(vec[i]);
    }

    sort(res.begin(),res.end(),comp);
}

void input()
{
    cin >> N;
    for(int i = 0; i < N; i++)
    {
        string input; cin >> input;
        vec.push_back(input);
    }
}

int main()
{
    input();
    solve();

    for(auto data:res)
    {
        cout << data << "\n";
    }
}