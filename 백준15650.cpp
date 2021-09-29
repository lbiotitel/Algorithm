//#include<iostream>
//#include <vector>
//
//int N, M;
//std::vector<int> selec;
//int visited[9] = {0,};
//
//void rec(int sel)
//{
//	if (selec.size() == M)
//	{
//		//오름차순 확인
//		for (int i = 0; i < selec.size() - 1; i++)
//		{
//			if (selec[i] > selec[i + 1]) return;
//		}
//		//출력
//		for (int i = 0; i < selec.size(); i++)
//		{
//			std::cout << selec[i] << " ";
//		}
//		std::cout << "\n";
//		return;
//	}
//
//	for (int i = 1; i <= N; i++)
//	{
//		if (visited[i] != 0)continue;
//		visited[i] = 1;
//		selec.push_back(i);
//		rec(sel + 1);
//		visited[i] = 0;
//		selec.pop_back();
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	rec(0);
//}