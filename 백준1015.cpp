//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//struct data {
//	int data;
//	int index;
//};
//
//int N;
//std::vector<data> vec;
//int res[51];
//
//bool compare(const data& a, const data& b)
//{
//	if (a.data == b.data)return a.index < b.index;
//	return a.data < b.data;
//}
//
//int main()
//{
//	std::cin >> N;
//	data in;
//	for (int i = 0; i < N; i++)
//	{
//		int input;
//		std::cin >> input;
//		in.data = input;
//		in.index = i;
//		vec.push_back(in);
//	}
//
//	std::sort(vec.begin(), vec.end(), compare);
//	
//	for (int i = 0; i < N; i++)
//	{
//		res[vec[i].index] = i;
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cout << res[i] << " ";
//	}
//
//}