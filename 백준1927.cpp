//#include<iostream>
//#include <vector>
//
//
//int N;
//
//std::vector<int> vec;
//void insert(int);
//void print();
//void heapify();
//void compare(int);
//
//void insert(int data)
//{
//	vec.push_back(data);
//}
//
//void print()
//{
//	if (vec.size() == 0)
//	{
//		std::cout << "0" << "\n";
//		return;
//	}
//	heapify();
//	std::cout << vec[0] << "\n";
//	vec[0] = vec[vec.size() - 1];
//	vec.pop_back();
//}
//
//void heapify()
//{
//	for (int i = vec.size() / 2; i >= 0; i--)
//	{
//		compare(i);
//	}
//}
//
//void compare(int root)
//{
//	int l = root * 2 + 1;
//	int r = root * 2 + 2;
//
//	int small = root;
//
//	if (vec.size() > l)
//	{
//		if (vec[root] > vec[l])
//		{
//			small = l;
//		}
//	}
//
//	if (vec.size() > r)
//	{
//		if (vec[root] > vec[r])
//		{
//			small = r;
//		}
//	}
//
//	if (small != root)
//	{
//		int tmp = vec[root];
//		vec[root] = vec[small];
//		vec[small] = tmp;
//		compare(root);
//	}
//	else
//	{
//		return;
//	}
//}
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
//		long input;
//		std::cin >> input;
//
//		if (input == 0)
//		{
//			print();
//		}
//		else
//		{
//			insert(input);
//		}
//	}
//}