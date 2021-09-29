//#include<iostream>
//#include<deque>
//
//int N;
//int command[1000001];
//std::deque<int> res;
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
//		std::cin >> command[i];
//	}
//
//	//명령을 거꾸로 수행
//	for (int i = N - 1; i >= 0; i--)
//	{
//		//명령에 따라 분기
//		switch (command[i])
//		{
//			//1이면 맨위에 원소 삽입
//		case 1:
//			res.push_front(N - i);
//			break;
//		case 2:
//			//2이면 위에서부터 2번째에 원소 삽입
//			res.insert(res.begin()+1,N-i);
//			break;
//		case 3:
//			//맨 뒤에 원소 삽입
//			res.push_back(N - i);
//			break;
//		}
//	}
//
//	//출력
//	for (auto data : res)
//	{
//		std::cout << data << " ";
//	}
//}