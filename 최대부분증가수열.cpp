//#include<iostream>
//#include<minmax.h>
//using namespace std;
//
//void main()
//{
//	int* arr;
//	int* temp;
//	int N;
//	cin >> N;
//	arr = new int[N];
//	temp = new int[N];
//	int maxVal = 0;
//
//	for (size_t i = 0; i < N; i++)
//	{
//		cin >> arr[i];
//	}
//
//	temp[0] = 1; // 맨처음오는 수는 무조건 길이가 1이 됨.
//
//	for (int i = 1; i < N; i++)
//	{
//		for (int j = i; j >= 0; j--)
//		{
//			if (arr[i] > arr[j]) // 자신보다 앞에 있는 숫자중 자신보다 숫가작고 가장 길이가 긴 답을 갖고 있는 애를 찾는다.
//			{
//				maxVal = max(maxVal, temp[j]);
//			}
//		}
//		temp[i] = maxVal + 1; // 찾았으면 가장 긴 길이를 가지고 있는 답에 +1을하고 저장한다.
//		maxVal = 0;
//	}
//
//	maxVal = 0;
//
//	for (int i = 0; i < N; i++)
//	{
//		maxVal = max(maxVal, temp[i]); //구한 길이중 가장 긴 길이를 가지고있는 것을 찾는다.
//	}
//
//	cout << maxVal;
//
//}