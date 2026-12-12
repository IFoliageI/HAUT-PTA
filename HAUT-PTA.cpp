#include <iostream>
#include <string>
#include <cmath>

constexpr int TARGET = 7;

using namespace std;

bool isContainTARGET(int Num) {
	if (Num == 0 && TARGET == 0) return true;
	
	Num = abs(Num);
	
	while (Num > 0) {
		if (Num % 10 == TARGET) return true;
		Num /= 10;
	}

	return false;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int mainLoop = 0;
	cin >> mainLoop;

	for (int Loop = 0;Loop < mainLoop;++Loop) {
		int calculateLoop = 0, endOutput = 0;
		cin >> calculateLoop;

		for (int cLoop = 1;cLoop <= calculateLoop;++cLoop) 
			if (cLoop % 7 == 0 || isContainTARGET(cLoop) ) cout << cLoop << " ";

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