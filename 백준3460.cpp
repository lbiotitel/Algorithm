//#include<iostream>
//
//
//int T;
//int N;
//
////입력받은 값을 이진수로 변환하는 함수
//void toBinary(int N)
//{
//	int index = 0;
//	while (N > 0)
//	{
//		int tmp = N % 2;
//		N = N / 2;
//		//2로 나눈 나머지가 1이라면 지금의 index를 출력
//		if (tmp == 1) {
//			std::cout << index << " ";
//		}
//		index++;
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> T;
//
//	for (int i = 0; i < T; i++)
//	{
//		std::cin >> N;
//		toBinary(N);
//	}
//}