//#include<iostream>
//#include <map>
//#include <vector>
//#include<algorithm>
//
//int N, M;
//std::map<std::string, int> map;
//std::vector<std::string> res;
//
//
//bool compare(std::string& str1, std::string& str2)
//{
//	int len = std::min(str1.size(), str2.size());
//	//앞부분이 같으면 그 뒤도 계속 비교해서 사전순으로 출력
//	if (str1[0] == str2[0])
//	{
//		for (int i = 1; i < len; i++)
//		{
//			if (str1[i] == str2[i])continue;
//			return str1[i] < str2[i];
//		}
//	}
//	else
//	{
//		//앞부분이 다르다면 앞부분만 비교해 사전순으로 출력
//		return str1[0] < str2[0];
//	}
//	//만약 문자가 다 같다면 크기를 비교해서  사전순으로 출력
//	return str1.size() < str2.size();
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//
//	//듣도 못한 사람들을 입력 받은 뒤 map에 저장
//	for (int i = 0; i < N; i++)
//	{
//		std::string input;
//		std::cin >> input;
//		map.insert({input,1});
//	}
//
//	//보도 못한 사람들을 입력받은 뒤 만약 듣도 못한 사람들에
//	//저장되어 있던 사람이면 이사람은 듣도보도 못한 사람이 된다.
//	for (int i = 0; i < M; i++)
//	{
//		std::string input;
//		std::cin >> input;
//		if (map[input] == 1)
//		{
//			res.push_back(input);
//		}
//	}
//
//	//사전순으로 정렬
//	std::sort(res.begin(),res.end(),compare);
//
//	//출력
//	std::cout << res.size() << "\n";
//	for (int i = 0; i < res.size(); i++)
//	{
//		std::cout << res[i] << "\n";
//	}
//}