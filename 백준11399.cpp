//#include<iostream>
//#include<algorithm>
//
//int N;
//int arr[1001];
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
//		std::cin >> arr[i];
//	}
//
//	//시간이 적게 걸리는 시간대로 정렬
//	std::sort(arr,arr+N);
//
//	//전체 총 걸리는 시간
//	int sum = 0;
//	//앞에서부터 걸리는 누적 시간
//	int stack = 0;
//	for (int i = 0; i < N; i++)
//	{
//		stack += arr[i];
//		sum += stack;
//	}
//
//	std::cout << sum;
//}