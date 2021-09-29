//#include<iostream>
//#include<string>
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	int arr1[26] = { 0 };
//	int arr2[26] = { 0 };
//
//	std::string str1;
//	std::string str2;
//
//	std::cin >> str1;
//	std::cin >> str2;
//
//	for (int i = 0; i < str1.size(); i++)
//	{
//		arr1[char(str1[i]) - 97]++;
//	}
//
//	for (int i = 0; i < str2.size(); i++)
//	{
//		arr2[char(str2[i]) - 97]++;
//	}
//
//	int cnt = 0;
//
//	for (size_t i = 0; i < 26; i++)
//	{
//		cnt += std::abs(arr1[i] - arr2[i]);
//	}
//
//	std::cout << cnt;
//}