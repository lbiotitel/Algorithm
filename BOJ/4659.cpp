#include<iostream>
#include<string>
#include<vector>
using namespace std;

char mo[5] = {'a','e','i','o','u'};

string password;


bool solve()
{
    //모음 a,e,i,o,u 중 하나를 반드시 포함하여야 함
    int count = 0;
    for(int i = 0; i < password.size(); i++)
    {
        for(int j = 0; j < 5; j++)
        {
            if(password[i] == mo[j])count++;
        }
    }

    if(count == 0)return false;


    //모은이 3개 혹은 자음이 3개 연속으로 오면 안됨
    int moCount = 0;
    int jaCount = 0;
    for(int i = 0; i < password.size(); i++)
    {
        bool find = false;
        for(int j = 0; j < 5; j++)
        {
            if(password[i] == mo[j])find = true;
        }
        if(find)
        {
            moCount++;
            jaCount = 0;
        }
        else{
            jaCount++;
            moCount = 0;
        }
        if(moCount >= 3)return false;
        if(jaCount >= 3)return false;
    }

    if(moCount >= 3)return false;
    if(jaCount >= 3)return false;

    //같은 글자가 연속적으로 두번오면 안됨하지만 ee와 oo는 허용
    
    for(int i = 0; i < password.size() - 1; i++)
    {
        if(password[i] == 'o' || password[i] == 'e')continue;
        if(password[i] == password[i+1])
        {
            return false;
        }
    }

    return true;
}

int main()
{
    while(true)
    {
        cin >> password;
        if(password == "end")break;
        if(solve())
        {
            cout << "<" << password << ">" << " is acceptable.\n";
        }else{
            cout << "<" << password << ">" << " is not acceptable.\n";
        }
    }    
}