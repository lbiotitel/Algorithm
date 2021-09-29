//#include<iostream>
//#include<queue>
//
//
//std::priority_queue<long> queue;
//long N,H,C;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> H >> C;
//
//	for (int i = 0; i < N; i++)
//	{
//		long input;
//		std::cin >> input;
//		queue.push(input);
//	}
//
//	if (queue.top() < H)
//	{
//		std::cout << "YES" << "\n";
//		std::cout << "0" << "\n";
//		exit(0);
//	}
//
//	for (int i = 0; i < C; i++)
//	{
//		long tmp = queue.top();
//		queue.pop();
//		if (tmp > 1)
//		{
//			tmp /= 2;
//		}
//		queue.push(tmp);
//		if (queue.top() < H)
//		{
//			std::cout << "YES" << "\n";
//			std::cout << i+1 << "\n";
//			exit(0);
//		}
//	}
//
//	std::cout << "NO" << "\n";
//	std::cout << queue.top() << "\n";
//}