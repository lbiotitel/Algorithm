//#include<iostream>
//
//int N;
//std::string arr[51];
//
//void input()
//{
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	//입력
//	input();
//
//	//맨처음 입력값 미리 저장
//	std::string result = arr[0];
//
//	for (int i = 1; i < N; i++)
//	{
//		for (int j = 0; j < arr[i].size(); j++)
//		{
//			std::string str = arr[i];
//			//비교해서 두 값이 다르면 ? 로 바꾼다.
//			if (result[j] != str[j])
//			{
//				result[j] = '?';
//			}
//		}
//	}
//
//	std::cout << result;
//
//}