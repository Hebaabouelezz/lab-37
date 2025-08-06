#include<iostream>
using namespace std;

int main() {
	int num,sum=0;
	int myArr[6];
	for (int i = 0; i < 6; i++) {
		cout << "enter 6 numbers:";
		cin >> myArr[i];
		cout << myArr[i];
		for (int i = 0; i < 6; i++);
		cout << "myArr" << "[" << i << "]" << endl;
		cout << myArr[i] << endl;
		sum += myArr[i];

	}
	cout << "sum is:" << sum << endl;
	return 0;

}
