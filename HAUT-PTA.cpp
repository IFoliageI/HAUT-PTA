#include <iostream>
using namespace std;

int main() {

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	bool first = true;

	long long mid[2]{};

	while (cin >> mid[0] >> mid[1]) {
		if (!first) cout << endl;
		cout << mid[0] + mid[1];
		first = false;
	}

	return 0;
}

/*
计算A+B

输入格式:
每组一行，为整数A, B。

输出格式:
对每行输入，输出A+B的值，单独占一行。
*/