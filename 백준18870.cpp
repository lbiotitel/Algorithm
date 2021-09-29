//#include<iostream>
//#include<map>
//#include<algorithm>
//#include<set>
//
//std::map<int, int> map;
//std::set<int> set;
//int backup[1000001];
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
//		int input;
//		std::cin >> input;
//		set.insert(input);
//		//출력의 순서를 백업
//		backup[i] = input;
//	}
//
//	int index = 0;
//	for (auto it = set.begin(); it!=set.end(); it++)
//	{
//		//set 은 기본적으로 오름차순 정렬이 중복원소를 제거하고 된다.
//		//맵에 현재 원소값이 없을 때 현재 원소를 키로 value는 index로 설정
//		//index는 현재원소 앞에있는 원소의 개수를 말한다. 
//		//오름차순이 되어있기 때문에 순서가 자신의 앞에 있는 원소의 개수가 된다.
//		if(map.find(*it) == map.end())
//		{
//			map.insert({ *it,index++ });
//		}
//		else
//		{
//			continue;
//		}
//	}
//
//	//출력
//	for (int i = 0; i < N; i++)
//	{
//		std::cout << map[backup[i]] << " ";
//	}
//}