//#include<iostream>
//
////스택에 원소를 저장할 배열
//int arr[10001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//	//명령어의 개수
//	int command;
//	std::cin >> command;
//
//	//스택의 맨위를 가르침
//	int top = -1;
//
//	for (int i = 0; i < command; i++)
//	{
//		std::string str;
//		std::cin >> str;
//		if (str == "push")
//		{
//			int element;
//			std::cin >> element;
//			//맨위를 하나 증가시켜주고 원소를 집어넣는다.
//			arr[++top] = element;
//		}
//		else if (str == "top")
//		{
//			//맨위가 -1이 아니면 맨위의 원소값을 출력하고 아니라면 -1출력
//			if (top != -1) {
//				std::cout << arr[top] << "\n";
//			}
//			else
//			{
//				std::cout << "-1" << "\n";
//			}
//		}
//		else if (str == "size")
//		{
//			//맨위의 인덱스에 +1 해서 사이즈 출력
//			std::cout << top + 1 << "\n";
//		}
//		else if (str == "empty")
//		{
//			//top 이 -1이면 아무것도 없으니 1 아니라면 0 출력
//			if (top == -1)std::cout << "1" << "\n";
//			else std::cout << "0" << "\n";
//		}
//		else if (str == "pop")
//		{
//			//탑이 있으면 출력하고 원소를 빼고 없다면 -1 출력
//			if (top > -1) {
//				std::cout << arr[top] << "\n";
//				top--;
//			}
//			else
//			{
//				std::cout << "-1" << "\n";
//			}
//		}
//	}
//
//}