#include <iostream>
#include <string>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int loop = 0;
	cin >> loop;

	for (int Cycle = 0; Cycle < loop; ++Cycle) {
		unsigned long long intTEL;
		cin >> intTEL;

		string strTEL = to_string(intTEL);
		string shortTEL = strTEL.substr(6, 5);

		cout << "6" << shortTEL;

		if (Cycle != loop - 1) cout << endl;
	}
	return 0;
}

/*
大家都知道，手机号是一个11位长的数字串，同时，作为学生，还可以申请加入校园网，如果加入成功，你将另外拥有一个短号。假设所有的短号都是是 6+手机号的后5位，比如号码为13512345678的手机，对应的短号就是645678。
现在，如果给你一个11位长的手机号码，你能找出对应的短号吗？

输入格式:
输入数据的第一行是一个N(N <= 200)，表示有N组输入数据，接下来的N行每一行为一个11位的手机号码。

输出格式:
输出应包括N行，每行包括一个对应的短号，输出应与输入的顺序一致。
*/