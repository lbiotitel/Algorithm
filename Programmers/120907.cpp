#include <string>
#include <vector>
#include<iostream>
using namespace std;



vector<string> split(string input, string delimiter) 
{
    vector<string> ret;
  	int pos = 0;
    string token = "";
    while ((pos = input.find(delimiter)) != string::npos)
  	{
  		token = input.substr(0, pos);
  		ret.push_back(token);
        input.erase(0, pos + delimiter.length());
    }
  	ret.push_back(token);
    return ret;
}

bool CheckRight(string oper)
{
    int index = 0;    
    char op;
    string first = "";
    int cnt = 0;
    if(oper[0] == '-')index++;
    for(int i = index; i < oper.size(); i++)
    {
       if(oper[i] == '+')
       {
           index = i;
           op = '+';
           break;
       }else if(oper[i] == '-')
       {
           index = i;
           op = '-';
           break;
       }else first += oper[i];
    }
    
    if(oper[0] == '-')
        first = "-" + first;
    
    string second = "";
    
    for(int i = index + 1; i < oper.size(); i++)
    {
        if(oper[i] == '=')
        {
            index = i;
            break;
        }else second += oper[i];
        
    }
    
    string sum = "";
    for(int i = index + 1; i < oper.size(); i++)
    {
        sum += oper[i];
    }
    
    
    int num1 = atoi(first.c_str());
    int num2 = atoi(second.c_str());
    int res = atoi(sum.c_str());
    
    if(op == '+')
    {
       if(res == num1 + num2)
           return true;
    }
    if(op == '-')
    {
        if(res == num1 - num2)
           return true;
    }
    
    return false;
}


vector<string> solution(vector<string> quiz) {
    vector<string> answer;
    
    vector<string> res = split("3 - 4 = -3" , " ");
    
    for(int i = 0 ; i < res.size(); i++)
        cout << res[i] << " ";
    
    for(int i = 0; i < quiz.size(); i++)
    {
       if(CheckRight(quiz[i]))
           answer.push_back("O");
        else
            answer.push_back("X");
    }
    
    return answer;
}