#include <iostream>
#include <string>

constexpr char TARGET = '7';

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int mainLoop = 0;
	cin >> mainLoop;

	for (int Loop = 0;Loop < mainLoop;++Loop) {
		int calculateLoop = 0, endOutput = 0;
		cin >> calculateLoop;

		for (int cLoop = 1;cLoop <= calculateLoop;++cLoop) {
			bool isContainTARGET = false;
			string midChar = to_string(cLoop);

			if (midChar.find(TARGET) != string::npos) isContainTARGET = true;
			else isContainTARGET = false;

			if (cLoop % 7 == 0 || isContainTARGET) cout << cLoop << " ";
		}

		if (Loop != mainLoop - 1) cout << endl;
	}

	return 0;
}

/*
输出7和7的倍数，还有包含7的数字例如（17，27，37...70，71，72，73...）

输入格式:
首先输入一个整数t，表示有t组数据。
然后有t行，每行一个整数N。(N不大于30000)

输出格式:
对于每组数据 ，输出从小到大排列的不大于N的与7有关的数字。
每组数据占一行，每个数字后面有一个空格；如果没有输出空行。
*/