#include <iostream>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int loop = 0;
	int input[2]{};
	cin >> loop;

	for (int Cycle = 0; Cycle < loop; ++Cycle) {
		cin >> input[0] >> input[1];
		
		int ans = 1;
		input[0] %= 1000;

		for (int Cycle = 0; Cycle < input[1]; ++Cycle) {
			ans = (ans * input[0]) % 1000;
		}
		
		cout << ans;

		if (Cycle != loop - 1) cout << endl;
	}
	return 0;
}

/*
输入一个正整数n。输出n!的最高位上的数字。

输入格式:
输入一个正整数n（n不超过1000）。

输出格式:
输出n!的最高位上的数字。
*/