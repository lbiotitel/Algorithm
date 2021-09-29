//#include<iostream>
//#include <vector>
//
//
//int K;
//std::vector<int> vec[1000];
//int score = 0;
//int visited[5] = {0,};
//
////톱니 바퀴 회전과 동시에 양옆의 톱니바퀴의 상태를 보고 그 톱니바퀴도 회전 시킴
//void rotate(int who, int how)
//{
//	//갔던톱니바퀴는 다시 안돌리도록 방문처리
//	if (visited[who] == 1)return;
//	//방문처리
//	visited[who] = 1;
//	if (who <= 0 || who >= 5)return;
//	if (how == 1)
//	{
//		//시계방향 회전
//		int tmp = vec[who].back();
//		vec[who].pop_back();
//		vec[who].insert(vec[who].begin(),tmp);
//		int next = who + 1;
//		int pre = who - 1;
//
//		if (next < 5)
//		{
//			//만약 지금 보는 톱니바퀴의 톱니 오른쪽 부분이 다음 톱니바퀴의 왼쪽 부분과 다르다면 
//			//다음 톱니바퀴도 지금의 반대방향으로 돌려준다.
//			if (vec[who][2 + 1] != vec[next][6])
//			{
//				rotate(next, -1);
//			}
//		}
//
//		//만약 지금 보는 톱니바퀴의 톱니 왼쪽 부분이 이전 톱니바퀴의 오른쪽 부분과 다르다면 
//		//이전 톱니바퀴도 지금의 반대방향으로 돌려준다.
//		if (pre > 0)
//		{
//			if (vec[who][6 + 1] != vec[pre][2])
//			{
//				rotate(pre, -1);
//			}
//		}
//	
//		return;
//	}
//	else if(how == -1)
//	{
//		//반시계방향 회전
//		int tmp = vec[who].front();
//		vec[who].erase(vec[who].begin());
//		vec[who].push_back(tmp);
//		int next = who + 1;
//		int pre = who - 1;
//
//		if (next < 5)
//		{
//			if (vec[who][2 - 1] != vec[next][6])
//			{
//				rotate(next, 1);
//			}
//		}
//		if (pre > 0)
//		{
//			if (vec[who][6 -1] != vec[pre][2])
//			{
//				rotate(pre, 1);
//			}
//		}
//		return;
//	}
//}
//
//void checkScore()
//{
//	//1~4 번까지의 12시방향 톱니바퀴를 보고 점수 계산
//	if (vec[1][0] == 1)score += 1;
//	if (vec[2][0] == 1) score += 2;
//	if (vec[3][0] == 1) score += 4;
//	if (vec[4][0] == 1)score += 8;
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	for (int i = 1; i <= 4; i++)
//	{
//		std::string input;
//		std::cin >> input;
//		for (int m = 0; m < input.length(); m++)
//		{
//			vec[i].push_back(input[m] - '0');
//		}
//	}
//
//	std::cin >> K;
//
//	for (int i = 0; i < K; i++)
//	{
//		int who, how;
//		std::cin >> who >> how;
//		rotate(who, how);
//		//방문 배열 초기화
//		for (int i = 1; i < 5; i++)visited[i] = 0;
//	}
//	//점수 계산
//	checkScore();
//
//
//	std::cout << score;
//}