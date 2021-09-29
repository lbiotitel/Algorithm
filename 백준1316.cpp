//#include<iostream>
//
//
//int N;
//int count = 0;
//
//int find(std::string& str)
//{
//
//	for (int i = 0; i < str.length(); i++)
//	{
//		//같은 문자일 때 last 를 계속 갱신해서 연속될 때의 마지막 인덱스를 가르킴
//		int last = i;
//		for (int j = i+1; j < str.length(); j++)
//		{		
//			//문자를 비교해서 같고 last 와 j 의 차이가 1이하이면 인접한 것으로
//			//last 를 갱신하고 넘어가고 1 초과이면 그룹단어가 아니므로 바로 return
//			if (str[i] == str[j])
//			{
//				if (j - last <= 1)
//				{
//					last = j;
//				}
//				else
//				{
//					return 0;
//				}
//			}
//		}
//	}
//
//	return 1;
//}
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
//		std::string str;
//		std::cin >> str;
//		count += find(str);
//	}
//
//	std::cout << count;
//
//}