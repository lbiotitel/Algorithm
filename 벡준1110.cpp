//#include<iostream>
//
//int N;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	//입력
//	std::cin >> N;
//	//N에 연산을 시도해야하기 때문에 미리 백업
//	int goal = N;
//	//사이클 시도 횟수
//	int count = 0;
//
//	while (true)
//	{
//		//앞 자리수 빼내기
//		int first = N / 10;
//		//뒷 자리수 빼내기
//		int second = N % 10;
//		//두 개를 더하고 뒷 자리수만 새로생성될때 더해짐
//		int sum = (first + second) % 10;
//
//		//뒷 자리수에 10곱하고 먼저 더해진 값을 더해 새로운 숫자 생성
//		N = second * 10 + sum;
//
//		count++;
//
//		if (goal == N)
//		{
//			std::cout << count;
//			break;
//		}
//	}
//}