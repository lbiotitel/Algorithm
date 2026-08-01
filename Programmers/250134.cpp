#include <string>
#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

int N, M;
pair<int, int> startR, startB;
pair<int, int> goalR, goalB;

int mapGrid[5][5];
bool visitedR[5][5];
bool visitedB[5][5];

int dy[] = {-1, 0, 1, 0};
int dx[] = {0, 1, 0, -1};

int minTurns = 1e9;

bool IsValid(int y, int x) {
    return (y >= 0 && y < N && x >= 0 && x < M);
}

void DFS(pair<int, int> curR, pair<int, int> curB, int turnCount) {
    // 1. 가지치기: 이미 찾은 최단거리보다 크거나 같으면 종료
    if (turnCount >= minTurns) return;

    // 2. 기저 조건: 둘 다 도착 완료
    bool isRedArrived = (curR == goalR);
    bool isBlueArrived = (curB == goalB);

    if (isRedArrived && isBlueArrived) {
        minTurns = min(minTurns, turnCount);
        return;
    }

    // 3. 다음 이동 방향 탐색 (도착했으면 1번[제자리], 안했으면 4방향)
    for (int rDir = 0; rDir < 4; rDir++) {
        for (int bDir = 0; bDir < 4; bDir++) {
            
            // Red 다음 위치 구하기
            pair<int, int> nextR = curR;
            if (!isRedArrived) {
                nextR.first += dy[rDir];
                nextR.second += dx[rDir];
            }

            // Blue 다음 위치 구하기
            pair<int, int> nextB = curB;
            if (!isBlueArrived) {
                nextB.first += dy[bDir];
                nextB.second += dx[bDir];
            }

            // 1) 격자 범위 및 벽 검사
            if (!isRedArrived) {
                if (!IsValid(nextR.first, nextR.second) || mapGrid[nextR.first][nextR.second] == 5) continue;
                if (visitedR[nextR.first][nextR.second]) continue;
            }
            if (!isBlueArrived) {
                if (!IsValid(nextB.first, nextB.second) || mapGrid[nextB.first][nextB.second] == 5) continue;
                if (visitedB[nextB.first][nextB.second]) continue;
            }

            // 2) 두 수레가 같은 위치로 이동하는지 검사
            if (nextR == nextB) continue;

            // 3) 두 수레가 서로 자리를 교차(바꿈)하는지 검사
            if (nextR == curB && nextB == curR) continue;

            // --- 백트래킹 진행 ---
            if (!isRedArrived) visitedR[nextR.first][nextR.second] = true;
            if (!isBlueArrived) visitedB[nextB.first][nextB.second] = true;

            DFS(nextR, nextB, turnCount + 1);

            if (!isRedArrived) visitedR[nextR.first][nextR.second] = false;
            if (!isBlueArrived) visitedB[nextB.first][nextB.second] = false;

            // 이미 도착한 수레는 방향(bDir or rDir)을 여러 번 돌 필요가 없음
            if (isBlueArrived) break;
        }
        if (isRedArrived) break;
    }
}

int solution(vector<vector<int>> maze) {
    N = maze.size();
    M = maze[0].size();

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (maze[i][j] == 1) startR = {i, j};
            else if (maze[i][j] == 2) startB = {i, j};
            else if (maze[i][j] == 3) goalR = {i, j};
            else if (maze[i][j] == 4) goalB = {i, j};
            
            if (maze[i][j] == 5) mapGrid[i][j] = 5;
            else mapGrid[i][j] = 0;
        }
    }

    // 시작 위치 방문 처리
    visitedR[startR.first][startR.second] = true;
    visitedB[startB.first][startB.second] = true;

    DFS(startR, startB, 0);

    return (minTurns == 1e9) ? 0 : minTurns;
}