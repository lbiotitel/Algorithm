//#include<iostream>
//
//
//int N;
//int S;
//int count = 0;
//int arr[20];
//
//void rec(int depth,int sum)
//{
//	if (depth == N)
//	{
//		if(sum == S)count++;
//		return;
//	}
//
//
//	rec(depth + 1, sum + arr[depth]);
//	rec(depth + 1, sum);
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> S;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	rec(0,0);
//
//	if (S == 0)count -= 1;
//	std::cout << count;
//}