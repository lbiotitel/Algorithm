//#include<iostream>
//#include<algorithm>
//#include<vector>
//
//
//std::vector<std::pair<int,int>> vec;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	long N;
//	std::cin >> N;
//	for (int i = 0; i < N; i++)
//	{
//		long start;
//		long end;
//		std::cin >> start >> end;
//		vec.push_back(std::make_pair(end,start));
//	}
//
//	std::sort(vec.begin(),vec.end());
//
//	long last = 0;
//	long res = 0;
//	for (int i = 0; i < N; i++)
//	{
//		if (vec[i].second >= last)
//		{
//			res++;
//			last = vec[i].first;
//		}
//	}
//
//	std::cout << res;
//}