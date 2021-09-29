//#include<iostream>
//#include<map>
//#include<algorithm>
//
//std::map<std::string, int> map;
//int N;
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
//		std::string input;
//		std::cin >> input;
//		for (int j = 0; j < input.size(); j++)
//		{
//			//.일시 .뒤부터의 문자 파싱 후 map에 있으면 있는 값에다가 + 1해주고 아니라면
//			//확장자를 map에 등록
//			if (input[j] == '.')
//			{
//				std::string tmp = input.substr(j + 1, input.size());
//				if (map.find(tmp) == map.end())
//				{
//					map.insert({tmp,1});
//				}
//				else
//				{
//					map[tmp]++;
//				}
//				break;
//			}
//		}
//	}
//
//	//출력
//	for (auto i : map)
//	{
//		std::cout << i.first << " " << i.second << "\n";
//	}
//}