#include <iostream>
#include<string>
#include<vector>
#include<map>
using namespace std;

string input;

map<string,int> croMap; 

//크로아티아는 최대 3길이의 문자열 ljes=njak
//N 이 100으로 작으니 그냥 모든 문자열을 다 돌아도 시간 초과 안남
// N * 3= 300
int solve()
{
    int count = input.size();
   
    for(int i = 0;  i < input.size(); i++)
    {
        for(int j = 0; j <= 3; j++)
        {
            string currentStr = "";
            currentStr = input.substr(i,j);
            if(croMap.find(currentStr) != croMap.end())
            {
                count -= currentStr.size() - 1;
                i += j - 1;
                break;
            }
        }
    }

    return count;
}

int main() {

    cin >> input;

    //크로아티아 알파벳 등록
    croMap["c="] = 1;
    croMap["c-"] = 1;
    croMap["dz="] = 1;
    croMap["d-"] = 1;
    croMap["lj"] = 1;
    croMap["nj"] = 1;
    croMap["s="] = 1;
    croMap["z="] = 1;


    //문자열 순회하면서 크로아티아 알파벳 찾기
    cout << solve();
}