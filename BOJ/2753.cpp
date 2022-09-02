#include<iostream>


using namespace std;

int main()
{
	/*
	(윤년은 연도가 4의 배수 and 100의 배수가 아닐 때) or 400의 배수일 때이다.
	*/

	int year;
	cin >> year;

	if (year % 4 == 0 && year % 100 != 0)
	{
		cout << "1";
	}else if (year % 400 == 0)
	{
		cout << "1";
	}
	else {
		cout << "0";
	}

}