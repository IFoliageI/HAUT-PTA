#include <iostream>
#include <string>

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int loop = 0;
	cin >> loop;

	for (int Cycle = 0; Cycle < loop; ++Cycle) {
		unsigned long long longID;
		cin >> longID;

		string charID = to_string(longID);
		string year = charID.substr(6,4);
		string month = charID.substr(10,2);
		string day = charID.substr(12,2);

		cout << year << "-" << month << "-" << day;

		if (Cycle != loop - 1) cout << endl;
	}

	return 0;
}

/*
输入某人的18位身份证号，输出其出生日期。

输入格式:
多实例测试。首先输入一个整数n，表示测试实例的个数，然后是n行，每行是一个18位身份证号。

输出格式:
对于输入的每个身份证号，输出一行，即其对应的出生日期，输出格式为：yyyy-mm-dd。
*/