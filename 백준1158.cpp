//#include<iostream>
//#include<queue>
//
//int N, K;
//std::queue<int> queue;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//	std::cin >> K;
//	
//	for (int i = 1; i <= N; i++)
//	{
//		queue.push(i);
//	}
//
//	int count = 1;
//
//
//	std::cout << "<";
//	while (!queue.empty())
//	{
//		if (queue.size() == 1)
//		{
//			std::cout << queue.front() << ">";
//			break;
//		}
//		if (count % K == 0)
//		{
//			std::cout << queue.front() << ", ";
//			queue.pop();
//			count = 1;
//		}
//		else
//		{
//			count++;
//			int tmp = queue.front();
//			queue.pop();
//			queue.push(tmp);
//		}
//	}
//
//}