#include<iostream>
using namespace std;


//Two Sum
//void main()
//{
//	int arr[] = {3,3};
//	int output[2] = { 0, };
//	int target;
//	bool find = false;
//	cin >> target;
//
//	for (size_t i = 0; i < sizeof(arr)/sizeof(int); i++)
//	{
//		int now = i;
//		for (size_t j = 0; j < sizeof(arr) / sizeof(int); j++)
//		{
//			if (now != j)
//			{
//				int sum = arr[now] + arr[j];
//				if (sum == target)
//				{
//					find = true;
//					output[0] = now;
//					output[1] = j;
//					break;
//				}
//			}
//		}
//		if (find) break;
//	}
//
//	cout <<  "[" << output[0] << "," << output[1] << "]";
//}