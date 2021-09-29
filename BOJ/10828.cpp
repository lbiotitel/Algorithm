#include<iostream>

//스택에 원소를 저장할 배열
int arr[10001];

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);
	//명령어의 개수
	int command;
	std::cin >> command;

	//스택의 맨위를 가르침
	int top = -1;

	for (int i = 0; i < command; i++)
	{
		std::string str;
		std::cin >> str;
		if (str == "push")
		{
			int element;
			std::cin >> element;
			arr[++top] = element;
		}
		else if (str == "top")
		{
			if (top != -1) {
				std::cout << arr[top] << "\n";
			}
			else
			{
				std::cout << "-1" << "\n";
			}
		}
		else if (str == "size")
		{
			std::cout << top + 1 << "\n";
		}
		else if (str == "empty")
		{
			if (top == -1)std::cout << "1" << "\n";
			else std::cout << "0" << "\n";
		}
		else if (str == "pop")
		{
			if (top > -1) {
				std::cout << arr[top] << "\n";
				top--;
			}
			else
			{
				std::cout << "-1" << "\n";
			}
		}
	}

}