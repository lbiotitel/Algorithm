//#include<iostream>
//#include<map>
//
//std::map<std::string, int> map;
//int T, N;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> T;
//	for (int i = 0; i < T; i++)
//	{
//		std::cin >> N;
//		for (int j = 0; j < N; j++)
//		{
//			std::string name;
//			std::string kind;
//			std::cin >> name >> kind;
//			//같은 종류가 맵에 있다면 현재의 종류의 값에 + 1하고 아니라면 새로 1을 추가
//			if (map.find(kind) == map.end())
//			{
//				map.insert({kind,1});
//			}
//			else
//			{
//				map[kind]++;
//			}
//		}
//
//		int ans = 1;
//		for (auto val:map)
//		{
//			//각 종류마다 하나도 안입었을 때의 경우의 수 + 1
//			ans *= (val.second+1);
//		}
//		//공집합 제외
//		std::cout << ans -1 << "\n";
//
//		map.clear();
//	}
//}
