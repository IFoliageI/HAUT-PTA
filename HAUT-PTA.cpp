#include <iostream>
#include <vector>

using namespace std;

struct Output
{
	int positiveNumCount = 0;
	int negativeNumCount = 0;
	int zeroCount = 0;
};

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int firstNum = 0;
	bool isFirst = true;

	while (cin >> firstNum && firstNum != 0) {

		vector<double>calculateVector(firstNum);
		Output endOut;

		for (double& temp : calculateVector) cin >> temp;

		for (const double& temp : calculateVector)
			if (temp > 0) endOut.positiveNumCount += 1;
			else if (temp == 0) endOut.zeroCount += 1;
			else if (temp < 0) endOut.negativeNumCount += 1;

		if (!isFirst) cout << endl;
		isFirst = false;

		cout << endOut.negativeNumCount << " " << endOut.zeroCount << " " << endOut.positiveNumCount;

		vector<double>().swap(calculateVector);
	}
	return 0;
}

/*
统计给定的n个数中，负数、零和正数的个数

输入格式:
输入数据有多组，每组占一行，每行的第一个数是整数n（n<100），表示需要统计的数值的个数，然后是n个实数；如果n=0，则表示输入结束，该行不做处理。

输出格式:
对于每组输入数据，输出一行a,b和c，分别表示给定的数据中负数、零和正数的个数。
*/