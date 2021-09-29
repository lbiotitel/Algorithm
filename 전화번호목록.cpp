//#include<iostream>
//#include <vector>
//#include <algorithm>
//#include<string>
//
//
//std::vector<std::string> vec = { "123", "456", "789" };
//
//bool compare(std::string str1, std::string str2)
//{
//	return str1.size() < str2.size();
//}
//
//bool main()
//{
//	bool answer = true;
//
//	//길이 기준으로 정렬
//	std::sort(vec.begin(),vec.end(),compare);
//
//
//	for (int i = 0; i < vec.size(); i++)
//	{
//		std::string tmp = vec[i];
//		for (int j = i+1; j < vec.size(); j++)
//		{
//			std::string tmp2 = vec[j];
//			int size = tmp.size();
//			if (tmp == tmp2.substr(0, size))
//			{
//				return false;
//			}
//		}
//	}
//
//	return answer;
//}