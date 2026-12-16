#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int loop = 0;
	cin >> loop;

	for (int Cycle = 0; Cycle < loop; ++Cycle) {
		string charGroup;
		cin >> charGroup;

		sort(charGroup.begin(), charGroup.end());

		bool isFirst = true;
		for (char Cycle : charGroup) {
			if (!isFirst) cout << ' ';
			cout << Cycle;
			isFirst = false;
		}

		if (Cycle != loop - 1) cout << endl;
	}

	return 0;
}

/*
输入三个字符后，按各字符的ASCII码从小到大的顺序输出这三个字符。

输入格式:
先输入一个T，代表有T组输入数据。
每组占一行，有三个字符组成，之间无空格。

输出格式:
对于每组输入数据，输出一行，字符中间用一个空格分开。
*/