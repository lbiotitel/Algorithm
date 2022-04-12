#include<vector>
#include<iostream>

int N;
std::vector<double> vec;
double M = 0;

void input() {
	
	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		double input; std::cin >> input;
		if (M < input)M = input;
		vec.push_back(input);
	}


}


double solve() {

	double avg = 0;
	for (int i = 0; i < N; i++)
	{
		double calc = (vec[i] / M) * (double)100.0;
		avg += calc;
	}
	double res = avg / vec.size();

	return res;
}

int main() {

	input();
	std::cout << solve();
}