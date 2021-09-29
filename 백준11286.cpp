//#include<iostream>
//#include<vector>
//
//
//std::vector<int> vec;
//int N;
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
//	int index = vec.size() - 1;
//
//	//현재 추가한 데이터의 절대값이 루트보다 작으면 계속 루트를 타면서 바꿔줌
//	while (index != 1 && std::abs(vec[index / 2]) >= std::abs(vec[index]))
//	{
//		//절대값이 같을 때는 수가 루트 보다 작으면 바꾸어줌
//		if (std::abs(vec[index / 2]) == std::abs(vec[index]))
//		{
//			if (vec[index / 2] > vec[index])
//			{
//				int tmp = vec[index];
//				vec[index] = vec[index / 2];
//				vec[index / 2] = tmp;
//				index /= 2;
//				continue;
//			}
//			else {
//				return;
//			}
//		}
//		int tmp = vec[index];
//		vec[index] = vec[index / 2];
//		vec[index / 2] = tmp;
//		index /= 2;
//	}
//}
//
//
//void pop()
//{
//	if (vec.size() - 1 == 0)
//	{
//		std::cout << "0\n";
//		return;
//	}
//
//	std::cout << vec[1] << "\n";
//	vec[1] = vec[vec.size() - 1];
//	vec.pop_back();
//
//	int now = 1;
//	int left = 2;
//	int right = 3;
//
//	while (true)
//	{
//		int small;
//		//왼쪽 자식 노드만 존재할때
//		if (vec.size() > left)
//		{
//			small = left;
//		}
//		else
//		{
//			return;
//		}
//		//양쪽 자식노드 둘다 존재할때
//		if (vec.size() > right)
//		{
//			//절대값을 비교
//			if (std::abs(vec[left]) > std::abs(vec[right]))
//			{
//				small = right;
//			}
//			//절대값이 같으면 두 수를 비교
//			else if (std::abs(vec[left]) == std::abs(vec[right]))
//			{
//				if (vec[left] > vec[right])
//				{
//					small = right;
//				}
//				else { small = left; }
//			}
//		}
//		//절대값 비교
//		if (std::abs(vec[small]) < std::abs(vec[now]))
//		{
//			int tmp = vec[small];
//			vec[small] = vec[now];
//			vec[now] = tmp;
//			now = small;
//			left = now * 2;
//			right = left + 1;
//		}
//		//절대값이 같으면 두수 비교
//		else if (std::abs(vec[small]) == std::abs(vec[now])) {
//			if (vec[small] < vec[now])
//			{
//				int tmp = vec[small];
//				vec[small] = vec[now];
//				vec[now] = tmp;
//				now = small;
//				left = now * 2;
//				right = left + 1;
//			}
//			else {
//				return;
//			}
//		}
//		else return;
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	vec.push_back(0);
//	std::cin >> N;
//
//
//	for (int i = 0; i < N; i++)
//	{
//		int input;
//		std::cin >> input;
//
//		if (input != 0)
//		{
//			insert(input);
//		}
//		else pop();
//	}
//}