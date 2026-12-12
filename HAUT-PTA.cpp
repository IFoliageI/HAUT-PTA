#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	long long mid[2]{};
	bool First = true;

	while (cin >> mid[0] >> mid[1]) {
		if (First) First = false;
		else cout << endl;
		if (mid[0] == mid[1] && mid[0] == 0) break;
		cout << mid[0] + mid[1];
	}

	return 0;
}

/*
计算A+B

输入格式:
 输入数据有多组。
每组一行，为两个整数A, B。输入0 0表示输入结束，该组输入不用处理。

输出格式:
对每行输入，输出A+B的值，单独占一行。
*/