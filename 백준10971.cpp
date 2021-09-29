//#include<iostream>
//#include <vector>
//#include<algorithm>
//
//int N;
//int map[11][11];
//int visited[11] = { 0, };
//int ans = 100000000;
//std::vector<int> vec;
//
//void rec(int sel)
//{
//	if (sel == N)
//	{
//		int sum = 0;
//		//갈때 동안 발생하는 비용을 구한다. 만약
//		//비용이 0이면 가지 못하기때문에 return
//		for (int i = 0; i < vec.size() - 1; i++)
//		{
//			if (map[vec[i]][vec[i + 1]] == 0)return;
//			sum += map[vec[i]][vec[i + 1]];
//		}
//		//끝지점에서 다시 처음 부분으로 돌아온다 
//		//비용이0이면 돌아오지 못하기때문에 return
//		if (map[vec[vec.size() - 1]][vec[0]] == 0)return;
//		sum += map[vec[vec.size() - 1]][vec[0]];
//		//비용을 다 구했으면 현재저장된 값과 비교해서
//		//더 작으면 갱신
//		ans = std::min(sum, ans);
//		return;
//	}
//	//도시를 도는 순서를 구한다.
//	for (int i = 0; i < N; i++)
//	{
//		if (visited[i] == 0)
//		{
//			visited[i] = 1;
//			vec.push_back(i);
//			rec(sel + 1);
//			visited[i] = 0;
//			vec.pop_back();
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//
//	rec(0);
//
//	std::cout << ans;
//}