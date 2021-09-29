//#include<iostream>
//
//using namespace std;
//
//void main()
//{
//	int N;
//	int result = 0;
//	cin >> N;
//
//	for (size_t h = 0; h <= N; h++)
//	{
//		for (size_t m = 0; m < 60; m++)
//		{
//			for (size_t s = 0; s < 60; s++)
//			{
//				if (h % 10 == 3 || h / 10 == 3 || 
//					m % 10 == 3 || m / 10 == 3 ||
//					s % 10 == 3 || s / 10 == 3)
//				{
//					result++;
//				}
//			}
//		}
//	}
//
//	cout << result;
//}