#include<iostream>



std::string input;
int N;

void solve(int *in) {
	
	for (int i = 0; i < N; i++)
	{
		*in += input[i] - '0';
	}

}


int main() { 
	
	std::cin >> N;
	std::cin >> input;

	int res = 0;
	solve(&res);
	std::cout << res;
}