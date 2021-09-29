//#include<iostream>
//#include<vector>
//#include<stack>
//
//using namespace std;
//
//void main()
//{
//	int N;
//	vector<int> arr;
//	stack<int> stack1;
//
//	cin >> N;
//	for (size_t i = 0; i < N; i++)
//	{
//		int input;
//		cin >> input;
//		arr.push_back(input);
//	}
//
//	for (size_t i = 0; i < arr.size(); i++)
//	{
//		int count = 0;
//		while (true)
//		{
//			if (stack1.empty()) break;
//			int tmp = stack1.top();
//			if (tmp > arr[i])
//			{
//				break;
//			}
//			else {
//				stack1.pop();
//				count++;
//			}
//		}
//		
//		while (!stack1.empty())
//		{
//			stack1.pop();
//		}
//
//		for (size_t j = 0; j <= i; j++)
//		{
//			stack1.push(arr[j]);
//		}
//
//		cout << i - count << " ";
//	}
//}