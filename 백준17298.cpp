//#include<iostream>
//#include<stack>
//#include<vector>
//
//int N;
//int arr[1000010];
//std::vector<int> res;
//std::stack<int> stack;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	for (int i = N-1; i >= 0; i--)
//	{
//		//마지막원소의 오큰수는 무조건 -1이고 스택에 push
//		if (i == N - 1)
//		{
//			stack.push(arr[i]);
//			res.push_back(-1);
//			continue;
//		}
//			
//		//스택의 top이 현재원소보다 크면 자신의 바로오른쪽에 있는 큰 수를 찾았다.
//		if (arr[i] < stack.top())
//		{
//			res.push_back(stack.top());
//			stack.push(arr[i]);
//		}
//		//스택의 top이 현재원소보다 작다면 스택에서 큰 수를 찾을 때 까지 pop 
//		//만약 찾다가 스택이 비면 오큰 수는 없는 것이다. 스택이 비지않았으면 찾은 수가 오큰수이다.
//		else if(arr[i] >= stack.top())
//		{
//			while (!stack.empty() && arr[i] >= stack.top())
//			{
//				stack.pop();
//			}
//			if (stack.empty()) {
//				res.push_back(-1);
//				stack.push(arr[i]);
//			}
//			else
//			{
//				res.push_back(stack.top());
//				stack.push(arr[i]);
//			}
//		}
//	}
//
//
//	//출력
//	for (int i = N-1; i>=0; i--)
//	{
//		std::cout << res[i] << " ";
//	}
//}