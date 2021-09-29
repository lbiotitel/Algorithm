//#include<iostream>
//#include<map>
//
//
//int N, M;
////번호 문자
////문자 번호 키값으로 저장하기위 해 map을 2개 만든다.
//std::map<int, std::string> map;
//std::map<std::string, int> map2;
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::string input;
//		std::cin >> input;
//		//맵두개의 키값을 하나는 인덱스로 하나는 문자로 만들어서 각각의 map
//		//에 넣어준다.
//		map.insert({ i + 1,input});
//		map2.insert({input,i+1});
//	}
//
//	for (int i = 0; i < M; i++)
//	{
//		std::string input;
//		std::cin >> input;
//
//		
//		if (input[0] >= 'A' && input[0] <= 'Z')
//		{
//			//맨 처음의 몬스터의 문자는 대문자이니 입력받은 문자의
//			//맨 처음이 A ~ Z에 속해 있다면 몬스터의 이름이다.
//			//몬스터의 이름을 키값으로하여 인덱스를 찾는다.
//			std::cout << map2[input] << "\n";
//		}
//		else
//		{
//			//만약 위의 조건이 아니라면 숫자가 입력 됬으므로 
//			//숫자를 키값으로해 몬스터의 이름을 찾아주면 된다.
//			std::cout << map[std::atoi(input.c_str())] << "\n";
//		}
//	}
//}