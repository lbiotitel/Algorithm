//#include<iostream>
//#include<vector>
//
//int T, N;
//int arr[200000];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//	
//	std::cin >> T;
//
//	for (int i = 0; i < T; i++)
//	{
//		//명령어를 저장할 문자열
//		std::string command;
//		std::cin >> command;
//		//배열의 들어갈 수의 개수
//		std::cin >> N;
//		//입력받을 수를 저장할 문자열
//		std::string input;
//		std::cin >> input;
//		int index = 0;
//		std::string tmp = "";
//		//[ 와 ] 를 빼기 위해 맨 처음과 맨 마지막 부분은 스킵
//		for (int i = 1; i < input.length() - 1; i++)
//		{
//			if (input[i] == ',')
//			{
//				arr[index++] = std::atoi(tmp.c_str());
//				tmp = "";
//			}
//			else
//			{
//				tmp += input[i];
//			}
//		}
//		//마지막 숫자가 안넣어졌으면 마지막 숫자를 넣어준다.
//		arr[index++] = std::atoi(tmp.c_str());
//
//		int start = 0;
//		int end = N;
//		//뒤집어져 있는지 확인할 플래그
//		bool isFlip = false;
//		//에러인지 확인할 플래그
//		bool error = false;
//		for (int i = 0; i < command.length(); i++)
//		{
//			// 명령이 R 일시에 뒤집어줌
//			if (command[i] == 'R')
//			{
//				isFlip = !isFlip;
//			}
//			//D일시에는 정상범위를 체크하고 안뒤집히면 앞부분의 포인터를 뒤로 당기고
//			//뒤집어져 있으면 뒷부분의 포인터를 앞으로 당김
//			else if (command[i] == 'D')
//			{
//				//정상범위를 벗어나면 에러 체크
//				if (start >= end) {
//					error = true;
//					break;
//				}
//				if (isFlip)
//				{
//					end--;
//				}
//				else
//				{
//					start++;
//				}
//			}
//			
//		}
//
//		//에러이면 에러 출력
//		if (error) {
//			std::cout << "error"<< "\n";
//			continue;;
//		}
//		//뒤집어져있으면 뒤집은 상태로 출력 아니라면 정상출력
//		if (isFlip)
//		{
//			std::cout << "[";
//			for (int i = end - 1; i >= start; i--)
//			{
//				std::cout << arr[i];
//				if (i != start)std::cout << ",";
//			}
//			std::cout << "]";
//		}
//		else
//		{
//			std::cout << "[";
//			for (int i = start; i < end; i++)
//			{
//				std::cout << arr[i];
//				if (i != end - 1)std::cout << ",";
//			}
//			std::cout << "]";
//		}
//		//개행문자
//		std::cout << "\n";
//
//
//		//배열 초기화
//		for (int i = 0; i < N; i++)
//		{
//			arr[i] = 0;
//		}
//	}
//}