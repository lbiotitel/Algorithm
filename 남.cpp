#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
using namespace std;

int main() {
	double n, cnt = 1, res = -99999;
	int answer = 0;
	cin >> n;
	vector<int> arr(n);

	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		if (arr[i] == 0)
			cnt++;
		else {
			cnt /= 2;
			res = max(cnt, res);
			cnt = 0;
		}
	}

	if (cnt >res)answer = ceil(cnt);
	else answer = ceil(res);

	cout << answer;
	return 0;
}