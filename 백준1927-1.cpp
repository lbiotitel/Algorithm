//#include<iostream>
//#include<queue>
//
//
//std::priority_queue<int,std::vector<int>,std::greater<int>> queue;
//
//int N;
//
//int main()
//{
//
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		int input;
//		std::cin >> input;
//		if (input == 0)
//		{
//			if (queue.size() == 0)
//			{
//				std::cout << "0" << "\n";
//				continue;
//			}
//			std::cout << queue.top() << "\n";
//			queue.pop();
//		}
//		else
//		{
//			queue.push(input);
//		}
//	}
//}