#include <iostream>
using namespace std;

void fib(int n) {
	int n1 = 0, n2 = 1;
	for (int i = 0; i < n; i++){
		cout << n1 << endl;
		int p = n2;
		n2 += n1;
		n1 = p;
	}
}

int main() {
	cout << "hello world" << endl;
	int n;
	cout << "n = ";
	cin >> n;
	fib(n);
	return 0;
}
