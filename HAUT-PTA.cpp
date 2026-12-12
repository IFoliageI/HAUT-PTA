#include <iostream>

using namespace std;

bool isOdd(int aNum) {
	return aNum % 2 != 0;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int mainLoop = 0;
	cin >> mainLoop;

	for (int Loop = 0;Loop < mainLoop;++Loop) {
		int calculateLoop = 0, endOutput = 1;
		cin >> calculateLoop;

		for (int cLoop = 0;cLoop < calculateLoop;++cLoop) {
			int temp = 0;
			cin >> temp;

			if (isOdd(temp)) endOutput *= temp;
		}

		cout << endOutput;
		if (Loop != mainLoop - 1) cout << endl;

	}

	return 0;
}

/*
给你n个整数，求他们中所有奇数的乘积

输入格式:
先输入一个T代表有T组输入数据。每组输入数据占一行。
每行的第一个数为n，表示本组数据一共有n个，接着是n个整数，你可以假设每组数据必定至少存在一个奇数。

输出格式:
输出每组数中的所有奇数的乘积，对于测试实例，输出一行。
*/