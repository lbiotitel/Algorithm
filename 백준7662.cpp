//#include<iostream>
//#include<queue>
//#include <set>
//
//int T, K;
//
//
//
//int main() {
//
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> T;
//
//	for (int i = 0; i < T; i++)
//	{
//		std::cin >> K;
//		//중복 가능한 멀티 셋 사용
//		std::multiset<int> set;
//
//		for (int j = 0; j < K; j++)
//		{
//			char command;
//			std::cin >> command;
//			if (command == 'D')
//			{
//				//삭제
//				int input;
//				std::cin >> input;
//				if (set.size() == 0)continue;
//				if (input == 1)
//				{
//					auto end = set.end();
//					end--;
//					set.erase(end);
//				}
//				else if (input == -1) {
//					set.erase(set.begin());
//				}
//			}
//			//입력
//			else if (command == 'I')
//			{
//				long input;
//				std::cin >> input;
//				set.insert(input);
//			}
//
//		}
//
//		if (set.empty()) {
//			std::cout << "EMPTY\n";
//			continue;
//		}
//		else
//		{
//			auto end = set.end();
//			end--;
//			std::cout << *end << " " << *set.begin() << "\n";
//		}
//	}
//
//}