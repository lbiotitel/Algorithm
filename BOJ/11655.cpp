#include<iostream>
#include<string>
using namespace std;



string solve(string& input)
{
    string res = "";
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] >= 'A' && input[i] <='Z')
        {
            res += char((((input[i]-'A')+13)%26)+'A');
        }else if(input[i] >= 'a' && input[i] <='z')
        {
            res += char((((input[i]-'a')+13)%26)+'a');
        }else res += input[i];
    }

    return res;
}


int main()
{
    string input;
    getline(cin,input);

    string res = solve(input);


    cout << res;
}