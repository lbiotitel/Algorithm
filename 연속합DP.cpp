//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//using namespace std;
//
//void main()
//{
//	int N;
//	vector<int> vec;
//	vector<int> tmpVec;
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
//	tmpVec.push_back(vec[0]);
//
//	for (size_t i = 1; i < vec.size(); i++)
//	{
//		tmpVec.push_back(std::max(tmpVec[i-1] + vec[i],vec[i]));
//		max = std::max(tmpVec[i-1],max);
//	}
//
//
//	cout << max;
//}