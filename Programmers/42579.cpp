#include <string>
#include <vector>
#include <map>
#include <iostream>
#include <algorithm>
using namespace std;

// 장르별 총 재생수 합계: genresMap["장르명"] = 해당 장르의 재생수 총합
map<string, int> genresMap;

// 곡의 인덱스별 재생수: playMap[곡 인덱스] = 그 곡의 재생수
map<int, int> playMap;

// 장르별로 속한 곡들의 인덱스 목록: reverseMap["장르명"] = {그 장르에 속한 곡 인덱스들}
map<string, vector<int>> reverseMap;

// 장르 정렬용 비교 함수: 재생수 합계가 큰 장르가 먼저 오도록 내림차순
bool cmp(const pair<string,int> &a, const pair<string,int> &b)
{
    if(a.second == b.second) return a.first < b.first;
    return a.second > b.second;
}

// 같은 장르 내 곡 정렬용 비교 함수: 재생수(second)가 큰 곡이 먼저 오도록 내림차순
// 재생수가 같으면 인덱스(first)가 작은(먼저 나온) 곡이 앞에 오도록
bool cmp2(const pair<int,int> &a, const pair<int,int> &b)
{
    if(a.second == b.second) return a.first < b.first;
    return a.second > b.second;
}

vector<int> solution(vector<string> genres, vector<int> plays) {
    vector<int> answer;

    // 1단계: 입력을 돌면서 장르별 재생수 합계, 곡별 재생수, 장르-곡 인덱스 매핑을 만든다
    for(int i = 0; i < genres.size(); i++)
    {
        genresMap[genres[i]] += plays[i];      // 장르별 누적 재생수
        playMap[i] = plays[i];                 // 곡 인덱스 -> 재생수
        reverseMap[genres[i]].push_back(i);    // 장르 -> 속한 곡 인덱스 목록
    }

    // 2단계: 장르들을 (총 재생수 기준) 내림차순으로 정렬
    vector<pair<string,int>> vec(genresMap.begin(), genresMap.end());
    sort(vec.begin(), vec.end(), cmp);

    // 3단계: 재생수 합계가 큰 장르부터 순서대로 처리
    for(auto data : vec)
    {
        vector<int> song = reverseMap[data.first]; // 이 장르에 속한 곡 인덱스들

        // 곡이 1개뿐이면 그냥 그 곡만 추가하고 다음 장르로
        if(song.size() == 1)
        {
            answer.push_back(song[0]);
            continue;
        }

        // 곡이 2개 이상이면, (인덱스, 재생수) 쌍으로 묶어서 재생수 기준 정렬 준비
        vector<pair<int,int>> v;
        for(int i = 0; i < song.size(); i++)
        {
            int index = song[i];
            int cnt = playMap[song[i]];
            v.push_back({index, cnt});
        }

        // 재생수 내림차순으로 정렬 (재생수 같으면 인덱스 작은 게 앞)
        sort(v.begin(), v.end(), cmp2);

        // 재생수 top 2곡만 정답에 추가
        for(int i = 0; i < 2; i++)
        {
            answer.push_back(v[i].first);
        }
        v.clear();
    }

    return answer;
}