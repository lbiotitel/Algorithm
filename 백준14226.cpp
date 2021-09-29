//#include<iostream>
//#include <queue>
//
//
//int visited[100000];
//int S;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::queue<int> queue;
//	std::cin >> S;
//
//	queue.push(1);
//	visited[1] = 1;
//
//	while (!queue.empty())
//	{
//		int tmp = queue.front();
//		queue.pop();
//
//		for (int i = 0; i < 3; i++)
//		{
//			switch (i)
//			{
//			case 1:
//
//				break;
//			case 2:
//				if (visited[tmp] != 0)
//				{
//					tmp += visited[tmp];
//				}
//				break;
//			case 3:
//				//이모티콘 하나 삭제
//				
//				break;
//			}
//
//		}
//	}
//}