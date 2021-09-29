//#include<iostream>
//#include<algorithm>
//#include<vector>
//
//struct work {
//	int day;
//	int price;
//	int index;
//};
//
//int N;
//std::vector<work> vec;
//
//
//bool compare(const work& a, const work& b)
//{
//	if (a.day * b.price == b.day * a.price)
//	{
//		return a.index < b.index;
//	}
//	return a.day * b.price < b.day * a.price;
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	work tmp;
//	for (int i = 0; i < N; i++)
//	{
//		long day, price;
//		std::cin >> day >> price;
//		tmp.price = price;
//		tmp.day = day;
//		tmp.index = i+1;
//		vec.push_back(tmp);
//	}
//
//	std::sort(vec.begin(),vec.end(), compare);
//
//	for (int i = 0; i < vec.size(); i++)
//	{
//		std::cout << vec[i].index << " ";
//	}
//}