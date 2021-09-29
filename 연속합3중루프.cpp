//#include<iostream>
//#include<vector>
//
//using namespace std;
//
//void main()
//{
//	int N;
//	vector<int> vec;
//	int max = INT_MIN;
//	
//	cin >> N;
//
//	for (size_t i = 0; i < N; i++)
//	{
//		int tmp;
//		cin >> tmp;
//		vec.push_back(tmp);
//	}
//
//	for (size_t i = 0; i < vec.size(); i++)
//	{
//		for (int j = i+1; j < vec.size(); j++)
//		{
//			int tmp = 0;
//			for (size_t k = i; k < j; k++)
//			{
//				tmp += vec[k];
//			}
//			if (tmp > max)
//			{
//				max = tmp;
//			}
//		}
//	}
//
//	cout << max;
//}