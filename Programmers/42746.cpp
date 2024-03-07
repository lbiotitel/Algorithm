#include <string>
#include <vector>
#include<algorithm>
#include<cstring>
#include<iostream>
using namespace std;

//정렬해서 가장 큰 수 부터 붙이면 되지 않을까?
//주의 해야할점은 0을 맨앞에서 부터 여러번 붙이면 안된다는 것이다.
//여기서 정렬 할때 자리수 개수는 상관없이 무조건 숫자를 큰놈 부터 정렬 해야겠는데?

//3 , 30 34   => 34303   34330   303 3

bool cmp(const string &a, const string &b)
{
    int size = min((int)a.size(), (int)b.size());
    
    for(int i = 0; i < size; i++)
    {
        if(a[i] == b[i])continue;
        else return a[i] > b[i];
    }
    
    string aRes = a + b;
    string bRes = b + a;
    
    int aVal = stoi(aRes);
    int bVal = stoi(bRes);
    
    return aVal > bVal;
}

string solution(vector<int> numbers) {
    string answer = "";
    
    //문자열로 바꿔서 정렬
    
    vector<string> nums;
    
    for(int i = 0; i < numbers.size(); i++)
    {
        string str = to_string(numbers[i]);
        nums.push_back(str);
    }
    
    sort(nums.begin(), nums.end(),cmp);
    
    //큰 놈 부터 붙이기
    for(int i = 0; i < nums.size(); i++)
    {
        answer += nums[i];
    }
    
    //이 부분만 확인해도 될듯 0 자체가 어차피 정렬하면 뒤로가는 놈이라
    if(answer[0] == '0' && answer[1] == '0')
        return "0";
    
        
    return answer;
}