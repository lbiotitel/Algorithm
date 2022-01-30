#include<iostream>
#include<vector>
#include<algorithm>

int N;
int stick = 1;

int main()
{
	std::cin >> N;
	
	while(N != 1)
	{
		if(N & 1)stick++;
		N /= 2;
	}
	
	std::cout << stick;
	return 0;
}
