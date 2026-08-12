#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <cctype>

using namespace std;

bool IsValid(char c) {
    return c >= 'a' && c <= 'z';
}

vector<string> split(string str) {
    vector<string> res;
    
    for (int i = 0; i < (int)str.size() - 1; i++) {
        char a = tolower(str[i]);
        char b = tolower(str[i + 1]);
        
        if (IsValid(a) && IsValid(b)) {
            string sub = "";
            sub += a;
            sub += b;
            res.push_back(sub);
        }
    }
    
    return res;
}

int solution(string str1, string str2) {
    vector<string> a = split(str1);
    vector<string> b = split(str2);
    
    if (a.empty() && b.empty())
    {
        return 65536;
    }
    
    unordered_map<string, int> mapA;
    unordered_map<string, int> mapB;
    unordered_set<string> allKeys; 
    
    //a에대한 값 저장
    for (const auto& s : a) 
    {
        mapA[s]++;
        allKeys.insert(s);
    }
    
    //b에 대한 값 저장
    for (const auto& s : b) 
    {
        mapB[s]++;
        allKeys.insert(s);
    }
    
    int intersectionSize = 0;
    int unionSize = 0;
    
    for (const auto& key : allKeys) 
    {
        int countA = mapA[key];
        int countB = mapB[key];
        
        intersectionSize += min(countA, countB);
        unionSize += max(countA, countB);
    }
    
    double jacquard = (double)intersectionSize / unionSize;
    return (int)(jacquard * 65536);
}