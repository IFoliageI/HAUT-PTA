#include <iostream>
#include <vector>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int mainLoop = 0;
	cin >> mainLoop;

	for (int Loop = 0;Loop < mainLoop;++Loop){
		int calculateLoop = 0 , endOutput = 0;
		cin >> calculateLoop;
		
		vector<int>calculateVector(calculateLoop);

		for (int cLoop = 0;cLoop < calculateLoop;++cLoop) {
			cin >> calculateVector.at(cLoop);
			endOutput += calculateVector.at(cLoop);
		}

		cout << endOutput;
		if (Loop != mainLoop - 1) cout << endl;

		vector<int>().swap(calculateVector);
	}

	return 0;
}

/*
求n个整数的和。

输入格式:
 输入第一行是一个整数T，表示有T组测试实例；
每组输入包括两行：
第一行一个数n表示接下来会有n个整数；
第二行空格隔开的n个数。

输出格式:
对于每组输入，在一行输出n个数的和（保证和不会超出int类型的范围）!
*/