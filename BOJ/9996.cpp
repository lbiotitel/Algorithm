#include<iostream>
#include<string>
#include<vector>
using namespace std;

int N;
string pattern;
string pre = "";
string post = "";

bool solve(string& input)
{
    for(int i = 0; i < pre.size(); i++)
    {
        if(input[i] != pre[i])
            return false;
    }

    for(int i = 0; i < post.size(); i++)
    {
        if(input[input.size() - post.size() + i] != post[i])
            return false;       
    }

    return true;
}

void patternParsing()
{
    pre = pattern.substr(0,pattern.find('*'));
    post = pattern.substr(pattern.find('*')+1,pattern.size());
}

int main()
{
    cin >> N;

    cin >> pattern;

    patternParsing();

    for(int i = 0; i < N; i++)
    {
        string input; cin >> input;
        if(pre.size() + post.size() > input.size())
        {
            cout << "NE\n";
            continue;
        }
        if(solve(input))
            cout << "DA\n";
        else 
            cout << "NE\n";
    }
}