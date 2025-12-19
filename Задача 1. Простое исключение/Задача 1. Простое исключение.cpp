// Задача 1. Простое исключение.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include<iostream>
#include <string>


static int function(std::string str, int forbidden_length);

int main()
{
	int forbidden_length;
	std::string myWord;
	int num = 0;
    std::cout << "Enter the forbidden length: ";
	std::cin >> forbidden_length;
	do
	{
	std::cout << "Enter the word: ";
	std::cin >> myWord;
	try
	{
		function(myWord, forbidden_length);
        std::cout << "The length of the word " << '"' << myWord << '"' << " is " << myWord.length() << std::endl;
	}
	catch (std::exception) 
	{
		std::cout << "You have entered a word of a forbidden length! Goodbye";
		num = 1;
	}
	catch (...) { 
		std::cout << "Unknown error" << std::endl; 
		num = 1;
	}

 	} while (!num);
	
		
	return EXIT_SUCCESS;
}
static int function(std::string str, int forbidden_length)
{
	if (str.length() == forbidden_length) throw std::exception();
	return str.length();
}
/*
Введите запретную длину : 5
Введите слово : Привет
Длина слова "Привет" равна 6
Введите слово : мир
Длина слова "мир" равна 3
Введите слово : пирог
Вы ввели слово запретной длины!До свидания*/
// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
