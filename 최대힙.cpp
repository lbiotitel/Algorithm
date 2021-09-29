//#include<iostream>
//#include <vector>
//
//
//std::vector<int> vec;
//
//void insert(int data)
//{
//	if (vec.size() - 1 == 0)
//	{
//		vec.push_back(data);
//		return;
//	}
//	
//	vec.push_back(data);
//	int now = vec.size() - 1;
//	while (now != 1 && vec[now] > vec[now/2])
//	{
//		int parent = now / 2;
//		int tmp = vec[now];
//		vec[now] = vec[parent];
//		vec[parent] = tmp;
//		now = parent;
//	}
//}
//
//void pop()
//{
//	if (vec.size() - 1 == 0)
//	{
//		std::cout << "0" << "\n";
//		return;
//	}
//
//	std::cout << vec[1] << "\n";
//	vec[1] = vec[vec.size() - 1];
//	vec.pop_back();
//
//	int now = 1;
//
//	while (true)
//	{
//		int l = now * 2;
//		int r = now * 2 + 1;
//
//		//자식 노드가 없을때
//		if (l >= vec.size())return;
//		//자식 노드가 왼쪽에만 있을 땐
//		else if (r >= vec.size())
//		{
//			if (vec[now] < vec[l])
//			{
//				int tmp = vec[now];
//				vec[now] = vec[l];
//				vec[l] = tmp;
//				return;
//			}
//		}
//		//자식노드가 둘다 있을 때
//		else {
//			int big;
//			if (vec[l] < vec[r])
//			{
//				big = r;
//			}
//			else { big = l; }
//			if (vec[big] > vec[now])
//			{
//				int tmp = vec[now];
//				vec[now] = vec[big];
//				vec[big] = tmp;
//				now = big;
//			}
//			else
//			{
//				return;
//			}
//		}
//	}
//}
//
//int main()
//{
//	vec.push_back(NULL);
//	
//	insert(15);
//	insert(10);
//	insert(8);
//	insert(5);
//	insert(4);
//	insert(20);
//	pop();
//	pop();
//	pop();
//	pop();
//	pop();
//	pop();
//
//}