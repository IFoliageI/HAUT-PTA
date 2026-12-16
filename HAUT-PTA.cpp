#include <cmath>
#include <iostream>

using namespace std;

int main() {
	int input = 0;
	cin >> input;

	long double sum = 0;
	for (int i = 1; i <= input; ++i) {
		sum += log10((long double)i);
	}

	long double frac = sum - floor(sum);
	int highest = (int)pow(10.0L, frac);
	cout << highest;

	return 0;
}

/*
输入一个正整数n。输出n!的最高位上的数字。

输入格式:
输入一个正整数n（n不超过1000）。

输出格式:
输出n!的最高位上的数字。
*/