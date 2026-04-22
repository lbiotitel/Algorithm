#include <string>
#include <vector>
#include<map>
#include<iostream>
using namespace std;

//
//선물 지수 => 준 선물 - 받은 선물

map<string,int> records; // 주고 받았는지
map<string,int> giveRecords; //누구한테 선물을 몇개를 줬는지
map<string,int> takeRecords; //누구 한테 선물을 몇개를 받았는지
map<string,int> giveCnt; //누가 몇개를 주었는지
map<string,int> takeCnt; //누가 몇개를 받았는지

map<string,int> nextMonth;

vector<string> split(string str)
{
    
    int fIndex = str.find(" ");
    string a = str.substr(0,fIndex);
    string b = str.substr(fIndex + 1);
    vector<string> res;
    res.push_back(a);
    res.push_back(b);
    return res;
}

void CalcGift(string a, string b)
{
    int aGift = giveCnt[a] - takeCnt[a];
    int bGift = giveCnt[b] - takeCnt[b];
    if(aGift < bGift)nextMonth[b]++;
    else if(aGift > bGift)nextMonth[a]++;
}

int solution(vector<string> friends, vector<string> gifts) {
    int answer = 0;
    
    for(int i = 0; i < gifts.size(); i++)
    {
        vector<string> v = split(gifts[i]);
        string from = v[0];
        string to = v[1];
        records[from + " " + to] = 1;
        records[to + " " + from] ;
        giveRecords[from + " " + to]++;
        takeRecords[to + " " + from]++;
        giveCnt[from]++;
        takeCnt[to]++;
    }
    
    for(int i = 0; i < friends.size(); i++)
    {
        string a = friends[i];
        for(int j = i + 1; j < friends.size(); j++)
        {
            string b = friends[j];
            string aKey = a + " " + b;
            string bKey = b + " " + a;
            if(records.find(aKey) != records.end() || records.find(bKey) != 
               records.end())
            {
                //주고받은 적이 있을때
                int giveA = giveRecords[aKey];
                int giveB = giveRecords[bKey];
                if(giveA > giveB)nextMonth[a]++;
                else if(giveA < giveB)nextMonth[b]++;
                else  CalcGift(a,b); //주고받은 수가 같을 때
            }else CalcGift(a,b); //주고받은 적이 없을때
        }
    }
    
    for(auto iter = nextMonth.begin(); iter != nextMonth.end(); iter++)
    {
        answer = max(answer,iter->second);
    }
    
    
    return answer;
}