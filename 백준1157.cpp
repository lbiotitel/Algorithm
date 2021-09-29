//#include<iostream>
//#include<string>
//#include <algorithm>
//
//int arr[27];
//std::string input;
//int max = 0;
//int ind = -1;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> input;
//	
//	//처리하기 편하게 전부 대문자로 바꾼다.
//	std::transform(input.begin(),input.end(),input.begin(),std::toupper);
//
//	//for루프를 돌면서 각각의 요소를 배열에 넣어줌
//	for (int i = 0; i < input.length(); i++)
//	{
//		//아스키코드 A는 65번부터 시작
//		arr[(input[i] - 65)]++;
//	}
//
//	for (int i = 0; i < 27; i++)
//	{
//		//max 값보다 클시 max 갱신하고 지금 인덱스 정보 갱신
//		if (max < arr[i])
//		{
//			max = arr[i];
//			ind = i;
//			continue;
//		}
//		//만약 max 값이 같은 경우가 있다면 ? 출력후 바로 종료
//		if (max == arr[i] && arr[i] != 0)
//		{
//			std::cout << "?";
//			return 0;
//		}
//	}
//
//	std::cout << (char)(ind + 65);
//}