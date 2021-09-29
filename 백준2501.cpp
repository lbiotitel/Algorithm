//#include<iostream>
//
//
//int N;
//int K;
////약수를 저장
//int arr[10001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> K;
//
//	//약수의 인덱스
//	int index = 0;
//	for (int i = 1; i <= N; i++)
//	{
//		if (N % i == 0)arr[index++] = i;
//	}
//
//	//현재 구한 약수의 수보다 K가 같거나 작으면 원소를 아니면 0을 출력
//	if (index >= K)
//	{
//		std::cout << arr[K - 1];
//	}
//	else
//	{
//		std::cout << 0;
//	}
//}