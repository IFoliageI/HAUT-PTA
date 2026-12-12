#include <iostream>
#include <vector>
#include <iomanip>
#include <cmath>

using namespace std;

double calculateDistance(const vector<double>& calculateVector) {
	double Distance = 0;

	Distance = sqrt(  pow( (calculateVector.at(2) - calculateVector.at(0) ) , 2 ) 
					+ pow( (calculateVector.at(3) - calculateVector.at(1) ) , 2) );

	return Distance ;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int mainLoop = 0;
	cin >> mainLoop;

	for (int Loop = 0;Loop < mainLoop;++Loop) {

		vector<double>calculateVector(4);

		for (int cLoop = 0;cLoop < 4;++cLoop) cin >> calculateVector.at(cLoop);

		cout << fixed << setprecision(2) << calculateDistance(calculateVector) ;
		if (Loop != mainLoop - 1) cout << endl;

		vector<double>().swap(calculateVector);
	}

	return 0;
}

/*
入两点坐标(x1,y1),(x2,y2）,计算并输出两点间的距离。

输入格式:
先输入一个T代表有T组输入数据。
每组由4个实数组成，分别表示x1,y1,x2,y2​,数据之间用空格隔开。

输出格式:
对于每组输入数据，输出一行，结果保留两位小数。
*/