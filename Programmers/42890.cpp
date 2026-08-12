#include <string>
#include <vector>
#include <unordered_map>
#include <iostream>

using namespace std;

int N;
int Row;
vector<vector<string>> Relation;
vector<vector<int>> candidateKeys; 

bool isSubset(const vector<int>& A, const vector<int>& B) {
    int cnt = 0;
    for (int b : B) {
        for (int a : A) {
            if (a == b) {
                cnt++;
                break;
            }
        }
    }
    return cnt == B.size();
}

void solve(int idx, int depth, int targetSize, vector<int>& pick) {
    if (depth == targetSize) 
    {
        for (const auto& key : candidateKeys) {
            if (isSubset(pick, key)) return; 
        }

        unordered_map<string, int> m;
        bool isAns = true;

        for (int i = 0; i < Row; i++) {
            string key = "";
            for (int j = 0; j < pick.size(); j++) {
                key += Relation[i][pick[j]] + "/"; 
            }

            if (m.find(key) != m.end()) {
                isAns = false;
                break;
            }
            m[key] = 1;
        }

        if (isAns) {
            candidateKeys.push_back(pick);
        }
        return;
    }

    for (int i = idx; i < N; i++) 
    {
        pick.push_back(i);
        solve(i + 1, depth + 1, targetSize, pick);
        pick.pop_back();
    }
}

int solution(vector<vector<string>> relation)
{
    Relation = relation;
    N = Relation[0].size();
    Row = Relation.size();

    candidateKeys.clear();

    for (int size = 1; size <= N; size++) 
    {
        vector<int> pick;
        solve(0, 0, size, pick);
    }

    return candidateKeys.size();
}