//#include<iostream>
//#include <vector>
//
//
//int N, M;
//std::vector<int> selec;
//
//void rec(int sel , int start)
//{
//	if (selec.size() == M)
//	{
//		for (int i = 0; i < selec.size(); i++)
//		{
//			std::cout << selec[i] << " ";
//		}
//		std::cout << "\n";
//		return;
//	}
//
//	for (int i = start; i <= N; i++)
//	{
//		selec.push_back(i);
//		rec(sel + 1,i);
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
//	rec(0,1);
//}