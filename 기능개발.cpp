//#include <string>
//#include <vector>
//#include<queue>
//#include<iostream>
//
//using namespace std;
//
//
//void main()
//{
//	int arr[] = {70};
//	int speed[] = { 20};
//
//	queue<int> q;
//	vector<int> ans;
//
//	for (int i = 0; i < sizeof(arr) / sizeof(int); i++)
//	{
//		int tmp;
//		int mod;
//		int count;
//		tmp = 100 - arr[i];
//		count = tmp / speed[i];
//		mod = tmp % speed[i];
//
//		if (mod != 0) count++;
//
//		q.push(count);
//	}
//
//
//	while(!q.empty())
//	{
//		int count = 1;
//		int tmp = q.front();
//		q.pop();
//
//		while (tmp >= q.front() && q.size() != 0)
//		{
//			count++;
//			q.pop();
//		}
//
//		ans.push_back(count);
//
//	}
//
//	for (int data:ans)
//	{
//		cout << data;
//	}
//	
//}