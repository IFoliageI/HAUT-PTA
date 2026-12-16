#include <iostream>
#include <vector>

using namespace std;

int main() {
	int input = 0;
	cin >> input;

	vector<int> digits = { 1 };

	for (int i = 2; i <= input; ++i) {
		int carry = 0;

		for (int& d : digits) {
			int prod = d * i + carry;
			d = prod % 10;
			carry = prod / 10;
		}

		while (carry > 0) {
			digits.push_back(carry % 10);
			carry /= 10;
		}

	}
	cout << digits.back();
	
	return 0;
}

/*
输入一个正整数n。输出n!的最高位上的数字。

输入格式:
输入一个正整数n（n不超过1000）。

输出格式:
输出n!的最高位上的数字。
*/