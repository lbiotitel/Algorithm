//#include<iostream>
//#include<map>
//
//int N, M;
//std::map<std::string, std::string> map;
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
//		std::string site;
//		std::string pwd;
//		std::cin >> site >> pwd;
//		//사이트를 키값으로 해서 비밀번호 저장
//		map.insert({site,pwd});
//	}
//
//	for (int i = 0; i < M; i++)
//	{
//		std::string site;
//		std::cin >> site;
//		//사이트의 비밀번호 출력
//		std::cout << map[site] << "\n";
//	}
//}
