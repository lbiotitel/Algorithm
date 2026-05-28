#include <string>
#include <vector>
#include<algorithm>
#include<iostream>

using namespace std;


//일단 확실한건 현재 위치에서 가장 가까운 원하는 문자를 최소로 하는 것은
// j - a 와  a + z - j 길이를 비교해서 가까운 쪽으로 가면 될 듯 
// a b c d e f g h i j k l m n o p q r s t u v w x y z
// 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25

//근데 문제는 왼쪽과 오른쪽을 간다면 일단 먼저 자신의 위치에서 문자가 안맞는 위치의
//인덱스를 구한다. 그리고 
// J A A A A A A A Z Z

bool Check(string name)
{
    for(int i = 0; i < name.size(); i++)
        if(name[i] != 'A')return false;
    return true;
}

int solution(string name) {
    
    int answer = 0;
    int cursor = 0;
    
    int n = name.size();
    //한방향으로 계속 가는 경우
    int minMove = name.size() - 1;
    
    for(int i = 0; i < name.size(); i++)
    { 
        //먼저 인덱스를 정해야함
        int downDiff = name[i] - 'A';
        int upDiff = 'Z' - name[i] + 1;
        answer += min(downDiff, upDiff); 
        
        int nextIndex = i + 1;
        while(nextIndex < n && name[nextIndex] == 'A')nextIndex++;
        
        //오른쪽으로 갔다가 꺽는 경우
        minMove = min(minMove, i * 2 + (n - nextIndex));
        
        //처음 부터 왼쪽으로 갔다가 오른쪽으로 꺽는 경우
        minMove = min(minMove, (n - nextIndex) * 2 + i);
    }
    
    
    return answer + minMove;
}