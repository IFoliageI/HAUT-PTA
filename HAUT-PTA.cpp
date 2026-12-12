#include <iostream>

using namespace std;

int main() {

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int input = 0;

	cin >> input;

	for (int cycle = 0;cycle < input;++cycle)
	{
		int mid[2]{};

		cin >> mid[0] >> mid[1];
		cout << mid[0] + mid[1];

		if (cycle != input - 1) cout << endl;
	}

	return 0;
}

/*
输入格式:
 输入第1行为一个整数n(1≤n≤10)，代表测试的组数。
下面有n组测试数据，每组1行，为2个整数，为A, B。

输出格式:
对每行输入，输出A+B的值，单独占一行。
*/