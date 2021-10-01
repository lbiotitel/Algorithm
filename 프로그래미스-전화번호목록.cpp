#include <string>
#include <vector>
#include <algorithm>
#include<map>
#include<iostream>

using namespace std;

std::map<std::string,int> store;
vector<string> phone_book = {"123","456","789","567","88"};

int main() {
    bool answer = true;

    for(auto data : phone_book)
    {
        std::string tmp = "";
        for (int j = 0; j < data.size(); j++)
        {
            tmp += data[j];
            store[tmp]++;
        }
    }

    
    for(auto data : phone_book)
    {
        if(store[data] > 1)return false;
    }
    
    
    return answer;
}