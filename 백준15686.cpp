//#include<iostream>
//#include <vector>
//#include<algorithm>
//
////위치저장을 위한 구조체
//struct Pos {
//	int y;
//	int x;
//};
//
//int N, M;
//
////입력 맵을 저장
//int arr[50][50];
////입력 받은 곳중 집을저장
//std::vector<Pos> house;
////입력 받은 곳중 치킨집을 저장
//std::vector<Pos> chicken;
////치킨집을 선택한 조합을 저장
//std::vector<Pos> sel;
////답을 저장
//int ans = INT16_MAX;
//
//void find_chicken(int start)
//{
//	if (sel.size() == M)
//	{
//		//치킨집 M개를 골랐다. 이제 각 치킨집마다 집과의 거리를 계산
//		int dis = 0;
//		for (int i = 0; i < house.size(); i++)
//		{
//			int finddis = 1000000;
//			for (int j = 0; j < sel.size(); j++)
//			{
//				finddis = std::min(finddis, std::abs(house[i].y - sel[j].y) +
//					std::abs(house[i].x - sel[j].x));
//			}
//			dis += finddis;
//		}
//		//가장 최소의 치킨거리를 저장
//		if (ans > dis)ans = dis;
//
//		return;
//	}
//
//	for (int i = start; i < chicken.size(); i++)
//	{
//		//지금의 치킨집을 조합에 넣어주고 재귀 호출
//		sel.push_back(chicken[i]);
//		find_chicken(i + 1);
//		//재귀가 끝나고 다른조합을 찾기위해 pop
//		sel.pop_back();
//	}
//}
//
//int main()
//{
//	std::cin >> N >> M;
//
//
//	//집과 치킨집을 구분해 각각의 벡터에 넣어준다.
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> arr[i][j];
//			if (arr[i][j] == 1)
//			{
//				Pos pos;
//				pos.y = i;
//				pos.x = j;
//				house.push_back(pos);
//			}
//			if (arr[i][j] == 2)
//			{
//				Pos pos2;
//				pos2.y = i;
//				pos2.x = j;
//				chicken.push_back(pos2);
//			}
//		}
//	}
//
//
//	//여려개의 치킨집중에 M개를 고르는 경우의 수를 위한 함수
//	find_chicken(0);
//
//	std::cout << ans;
//}