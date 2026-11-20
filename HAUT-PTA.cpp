#include <iomanip>
#include <iostream>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int Input = 0;
	int nums[3] = {};

	cin >> Input;

	for (int xCycle = 0;xCycle < 10; ++xCycle) {
		for (int yCycle = 0;yCycle < 10;++yCycle) {
			for (int zCycle = 0;zCycle < 10;++zCycle) {
				if ((xCycle + yCycle) * 100 + (yCycle + zCycle) * 10 + 2 * zCycle == Input && xCycle != 0 && yCycle != 0) {
					nums[0] = xCycle;
					nums[1] = yCycle;
					nums[2] = zCycle;
				}
			}
		}

	}

	if ((nums[0] + nums[1]) * 100 + (nums[1] + nums[2]) * 10 + 2 * nums[2] == Input && nums[0] != 0 && nums[1] != 0) {
		cout << setw(4) << nums[0]
			<< setw(4) << nums[1]
			<< setw(4) << nums[2];
	}

	else {
		cout << "No Answer";
	}

	return 0;
}

/*
 已知xyz+yzz=n，其中n是一个正整数，x、y、z都是数字（0-9），编写一个程序求出x、y、z分别代表什么数字。

注意：xyz和yzz表示一个三位数，而不是表示x∗y∗z和y∗z∗z。

输入格式:
输入一个正整数n。

输出格式:
输出一行，包含x、y、z的值，每个数值占4列。如果无解，则输出No Answer
*/