#include <iostream>
#include <windows.h>  
#include <string>
#include <clocale>

#include "bindec.h"
#include "clock.h"
#include "schedule.h"

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	char c = '0';
	while (c != '6') {
		std::cout << "\nВыберите пункт меню:\n"
			<< " 1. Перевод числа из двоичной системы в десятичную и обратно.\n"
			<< " 2. Часы (вывод текущего времени).\n"
			<< " 3. Расписание занятий на заданный день.\n"
			<< " 6. Выход.\n> ";
		std::cin >> c;
		switch (c) {
		case '1': {
			std::cout << "Выберите, что хотите сделать:\n"
				<< " 1. Перевод числа из двоичной системы в десятичную\n"
				<< " 2. Перевод числа из десятичной системы в двоичную\n> ";
			char n;
			std::cin >> n;

			if (n == '1') {
				std::cout << "Введите двоичное число: ";
				std::string s;
				std::cin >> s;
				std::cout << "Результат: " << binToDec(s) << "\n";
			}
			else if (n == '2') {
				std::cout << "Введите десятичное число: ";
				long long s;
				std::cin >> s;
				std::cout << "Результат: " << decToBin(s) << "\n";
			}
			else {
				std::cout << "Вы ввели неправильный пункт меню\n";
			}
			break;
		}
		case '2': {
			runClock();
			break;
		}
		case '3': {
			runSchedule();
			break;
		}
		case '6':
			std::cout << "Выход\n";
			break;
		default:
			std::cout << "Выбран неправильный пункт меню\n";
			break;
		}
	}
	return 0;
}
