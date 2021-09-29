//#include<iostream>
//
//using namespace std;
//
//void main()
//{
//
//	int arr[6][6] = {};
//
//	int count = 1;
//	int increase = 0;
//	for (size_t i = 1; i < 10; i++)
//	{
//		int turn = i + 1;
//
//		if (i > 6)
//		{
//			increase += 1;
//		}
//
//		for (size_t j = 1; j < i; j++)
//		{
//			cout << j +increase << turn - j - 1 - increase << endl;
//				//arr[j][turn - j - 1] = count;
//			count += 1;
//		}
//		cout << endl;
//	}
//
//	for (size_t i = 1; i < 6; i++)
//	{
//		for (size_t j = 1; j < 6; j++)
//		{
//			cout << arr[i][j];
//		}
//		cout << endl;
//	}
//}