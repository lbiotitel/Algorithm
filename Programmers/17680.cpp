#include <string>
#include <vector>
#include<unordered_map>
#include<locale>
#include<iostream>
using namespace std;

//캐싱을 map을 저장해서 하자
//도시수는 10만 개인데 그냥 구현하면 문제인듯 해서 30 * 10만 정도 될 꺼 같다
//그리고 LRU에서 다 같은 경우는 그냥 제일 처음에 들어왔던 놈부터 나가야하기때문에 order도 따로 저장해둔다

/*
"Jeju", "Pangyo", "Seoul", "NewYork", "LA", "Jeju", "Pangyo", "Seoul", "NewYork", "LA"

 1      2          3
 LA   Seoul     NewYork

*/


unordered_map<string,int> m;
unordered_map<string,int> order;


int solution(int cacheSize, vector<string> cities) {
    
    
    //캐시 사이즈가 0일때 어차피 LRU를 실행할 수 없음
    if (cacheSize == 0) 
    {
        return cities.size() * 5;
    }
    
    //전부 소문자로
    for(int i = 0; i < cities.size(); i++)
    {
        for(int j = 0; j < cities[i].size(); j++)
        {
            cities[i][j] = tolower(cities[i][j]);
        }
    }
    
    int ans = 0;
    int time = 0;
    for(auto city : cities)
    {
        time++;
        if(m.find(city) != m.end())
        {
            m[city] = time;
            ans += 1;
        }else
        {
            ans += 5;
            // 캐시가 가득차면 제일 오래된 키 제거
            if (m.size() >= cacheSize) {
                int minTime = 2e9;
                string key;
                for (const auto& [k, v] : m) 
                {
                    if (v < minTime) {
                        minTime = v;
                        key = k;
                    }
                }
                m.erase(key);
            }
            m[city] = time;
        }
    }
    
    
    return ans;
}