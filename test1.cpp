#include <iostream>
using namespace std;
int odd_numbers(int max ,int min) {
	int count = 0;

	for (;min <= max; min++)
		if (min % 2 != 0) count++;
	return count;
}
int even_numbers(int max, int min) {
	int count = 0;

	for (;min <= max; min++)
		if (min % 2 == 0) count++;
	return count;
}



int main() {
	int v1, v2, max =0,min = 0;
	char x;
	cout << "enter two integers : ";
	cin >> v1 >> v2;
	if (v1 > v2) {
		max = v1;
		min = v2;
	}
	else {
		max = v2;
		min = v1;
	}
	do {
		cout << "---Menu---\n\n\n";
		cout << "1. Count odd numbers between the two numbers\n";
		cout << "2. Count even numbers between the two numbers\n";
		cout << "3. Exit\n";
		cout << "Enter your choice: \n";
		cin >> x;
		switch (x){
		case '1': cout << odd_numbers(max, min) << endl;
			break;
		case '2':cout << even_numbers(max, min) << endl;
			break;
		case '3':cout << "thanks for using this thing ,good bye.\n";
			break;
		default: cout << "1 , 2 , or 3 please !!!!";
		}

	} while (x != '3');

}