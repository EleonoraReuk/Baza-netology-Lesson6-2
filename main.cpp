#include <iostream>
#include <string>
#include "counter.h"

using namespace std;

int main() {
	string answer;
	cout << "Вы хотите указать начальное значение счетчика? Введите да или нет: ";
	cin >> answer;

	Counter* counter;

	if (answer == "да") {
		int initialValue;
		cout << "Введите начальное значение счетчика: ";
		cin >> initialValue;
		counter = new Counter(initialValue);
	}
	else {
		counter = new Counter();
	}

	char command;
	while (true) {
		cout << "Введите команду ('+', '-', '=' или 'x'): ";
		cin >> command;

		switch (command)
		{
		case '+':
			counter->increment();
			break;
		case '-':
			counter->decrement();
			break;
		case '=':
			cout << counter->getValue() << endl;
			break;
		case 'x':
			cout << "До свидания!" << endl;
			delete counter;
			return 0;
		default:
			cout << "Неверная команда!" << endl;
			break;
		}
	}
	return 0;
}
