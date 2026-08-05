#include <string>
#include <vector>
#include<map>
#include<iostream>
#include<algorithm>
using namespace std;

//그냥 구현하면 되는 문제이다. 0 ~ 15까지 매핑 해두지뭐

map<int,char> mapping = 
{
    {0,'0'},
    {1,'1'},
    {2,'2'},
    {3,'3'},
    {4,'4'},
    {5,'5'},
    {6,'6'},
    {7,'7'},
    {8,'8'},
    {9,'9'},
    {10,'A'},
    {11,'B'},
    {12,'C'},
    {13,'D'},
    {14,'E'},
    {15,'F'},
};

vector<int> ToN(int n, int number)
{
    //n 진수로 변수
    vector<int> res;
    
    if(number == 0)
    {
        res.push_back(0);
        return res;
    }
    
    while(number != 0)
    {
        res.push_back(number % n);
        number /= n;
    }
    
    reverse(res.begin(),res.end());
    
    return res; 
}


string solution(int n, int t, int m, int p) {
    string answer = "";
    
    int number = 0;
    int turn = 0;
    while(answer.size() != t)
    {
        vector<int> res = ToN(n,number);
        
        for (int k = 0; k < res.size(); k++) {
            if (turn == p - 1) 
            {
                answer += mapping[res[k]];
                if (answer.size() == t) break; 
            }
            turn = (turn + 1) % m;
        }
        number++;
    }
    
    return answer;
}