//#include<iostream>
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	int A, B, C;
//	int arr[10] = {0,};
//	int tmp = 0;
//	std::cin >> A >> B >> C;
//	tmp = A * B * C;
//
//	while (!tmp == 0)
//	{
//		int slice = tmp % 10;
//		tmp /= 10;
//		arr[slice]++;
//	}
//
//	for (int i = 0; i < 10; i++)
//	{
//		std::cout << arr[i] << "\n";
//	}
//}