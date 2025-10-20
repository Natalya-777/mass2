//Родион, наворотила код, сидела несколько дней, уж как есть.

#include<iostream>
#include<cstring> 
#include<limits>
#include<fstream>
#include<string>
#include <sstream>
#include<regex>


class PhoneBook {

private:

	char* name_;
	char homePhone_[50];
	char workPhone_[50];
	char mobilePhone_[50];
	char areaCode_[20];

public:
	PhoneBook() : name_(nullptr), homePhone_{}, workPhone_{}, mobilePhone_{}, areaCode_{} {
		//std::cout << "Вызвался конструктор"<<this << std::endl;
	}

	PhoneBook(const char* name, const char* homePhone, const char* workPhone, const char* mobilePhone, const char* areaCode)
		: name_(nullptr), homePhone_{}, workPhone_{}, mobilePhone_{}, areaCode_{}
	{
		if (name) {
			size_t sizeName = strlen(name) + 1;
			name_ = new char[sizeName];
			strcpy_s(name_, sizeName, name);
		}

			strcpy_s(homePhone_, sizeof(homePhone_), homePhone);
			strcpy_s(workPhone_, sizeof(workPhone_), workPhone);
			strcpy_s(mobilePhone_, sizeof(mobilePhone_), mobilePhone);
			strcpy_s(areaCode_, sizeof(areaCode_), areaCode);
			//std::cout << "Вызвался конструктор" <<this<< std::endl;
    }

	PhoneBook(const PhoneBook& other) : name_(nullptr), homePhone_{}, workPhone_{}, mobilePhone_{},
		areaCode_{}
	{
		if (other.name_) {
			int sizeName = strlen(other.name_) + 1;
			name_ = new char[sizeName];
			strcpy_s(name_, sizeName, other.name_);
	    }
		strcpy_s(homePhone_, sizeof(homePhone_), other.homePhone_);
		strcpy_s(workPhone_, sizeof(workPhone_), other.workPhone_);
		strcpy_s(mobilePhone_, sizeof(mobilePhone_), other.mobilePhone_);
		strcpy_s(areaCode_, sizeof(areaCode_), other.areaCode_);
		//std::cout << "Вызвался конструктор копирования"<<this << std::endl;

	}

	PhoneBook& operator=(const PhoneBook& other) {
		if (this == &other) {
			return *this;
		}

		delete[] name_;
		name_ = nullptr;			

		if (other.name_) {
			size_t sizeName = strlen(other.name_) + 1;
			name_ = new char[sizeName];
			strcpy_s(name_, sizeName, other.name_);
		}
		strcpy_s(homePhone_, sizeof(homePhone_), other.homePhone_);
		strcpy_s(workPhone_, sizeof(workPhone_), other.workPhone_);
		strcpy_s(mobilePhone_, sizeof(mobilePhone_), other.mobilePhone_);
		strcpy_s(areaCode_, sizeof(areaCode_), other.areaCode_);
		return *this;
		//std::cout << "Вызвался оператор присваивания" <<this<< std::endl;
		
	}

	const char* getName() const {
		return name_;
	}

	const char* getHomePhone() const {
		return homePhone_;
	}

	const char* getWorkPhone() const {
		return workPhone_;
	}

	const char* getMobilePhone() const {
		return mobilePhone_;
	}

	const char* getAreaCode() const {
		return areaCode_;
	}

	

	
	void print() const {		
		if (name_) {
			std::cout <<"ФИО: "<< name_ << std::endl;
		}
		
		if (homePhone_ [0]) {
			std::cout << "Домашний телефон: " <<homePhone_<< std::endl;
		}		

		if (workPhone_[0]) {
			std::cout << "Рабочий телефон: " <<workPhone_<< std::endl;
		}		

		if (mobilePhone_[0]) {
			std::cout << "Мобильный телефон: " <<mobilePhone_<< std::endl;
		}		

		if (areaCode_[0]) {
			std::cout << "Код города: " <<areaCode_<< std::endl;
		}		
		std::cout << std::endl;
	}

	~PhoneBook() {		
			delete[] name_;	
			//std::cout << "Вызвался деструктор" <<this<< std::endl;
			name_ = nullptr;
	}
};

int main() {
	setlocale(LC_ALL, "ru");

	

	const int obj = 11;

	PhoneBook* book = new PhoneBook[obj]();

	while (true) {

		std::cout << "Выберите пункт меню от 1 до 7 включительно: " << std::endl;
		std::cout << std::endl;
		std::cout << "1. Добавить аббонента: " << std::endl;
		std::cout << "2. Удалить аббонента: " << std::endl;
		std::cout << "3. Искать аббонента по ФИО: " << std::endl;
		std::cout << "4. Показать всех аббонентов: " << std::endl;
		std::cout << "5. Сохранить информацию в файл: " << std::endl;
		std::cout << "6. Загрузить информацию из файла: " << std::endl;
		std::cout << "7. Выход: " << std::endl;
		std::cout << std::endl;


		int numbemenu = 0;
		std::cin >> numbemenu;
		std::cin.ignore();
		if (std::cin.fail()) {
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "Вы ввели символ, отличный от цифр, попробуйте снова," << std::endl;
			continue;

		}
		if (numbemenu < 1 || numbemenu>7) {
			std::cout << "введите цифру в диапазоне от 1 до 7 включительно:" << std::endl;
			std::cout << std::endl;
			continue;

		}


		switch (numbemenu)
		{
			{
				case 1:

				int index = 0;
				std::cout << "Введите порядковый номер аббонента от 0 до 10 включительно: " << std::endl;

				while (true) {
						std::cin >> index;
					std::cin.ignore();

					if (std::cin.fail()) {
						std::cin.clear();
						std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
						std::cout << "Введено не число. Попробуйте еще раз." << std::endl;
					}
					else if (index < 0 || index>10) {
						std::cout << "Число вне диапазона от 0 до 10" << std::endl;
					}
					else {
						break;
				    }
				}


				if (index >= 0 && index < obj) {
				char name[100], homePhone[50], workPhone[50], mobilePhone[50], areaCode[20];

				std::cout << "Введите ФИО на английском (на русском будут иероглифы): ";
				std::cin.getline(name, 100);


				std::cout << "Домашний телефон: ";
				std::cin.getline(homePhone, 50);


				std::cout << "Рабочий телефон: ";
				std::cin.getline(workPhone, 50);


				std::cout << "Мобильный телефон: ";
				std::cin.getline(mobilePhone, 50);


				std::cout << "Код региона: ";
				std::cin.getline(areaCode, 20);
				std::cout << std::endl;

				book[index] = PhoneBook(name, homePhone, workPhone, mobilePhone, areaCode);

				std::cout << "Абонент добавлен" << std::endl;
				std::cout << std::endl;
			

				}
				else {
				std::cout << "Некорректный индекс" << std::endl;
				}

				

				break;
			}

			{
				case 2:

				int number = 0;
				while (true)
				{
					std::cout << "Выберите номер, ФИО которого вы хотите удалить: " << std::endl;

					std::cout << std::endl;
					for (int i = 0; i < obj; i++) {
						std::cout << i << ". ";
						book[i].print();
						std::cout << "-------------------\n";
					}
					std::cout << ">>";


					std::cin >> number;
					std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

					if (std::cin.fail()) {
						std::cin.clear();
						std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
						std::cout << "Введено не число. Попробуйте еще раз." << std::endl;
						continue;
					}


					else if (number < 0 || number >= obj) {
						std::cout << "Число вне диапазона от 0 до 10" << std::endl;
						continue;
					}

					else {
						break;
					}
					std::cout << std::endl;


				}
				book[number] = PhoneBook();
				std::cout << "Абонент " << number << " удален." << std::endl;
				break;

			}

			{
				case 3:

					char searchName[100];
				 while (true) {
					std::cout << "Выберите ФИО, которую хотите найти: " << std::endl;
					std::cin.getline(searchName, 100);

					if (std::cin.fail()) {
						if (std::cin.eof()) {
							std::cout << "Конец ввода. Выход. " << std::endl;
							break;
						}
						else {
							std::cout << "Ошибка ввода. Попробуйте снова!!!!!!!!. " << std::endl;
							std::cin.clear();
							std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
							continue;
						}
					}
					break;

				 }




				if (std::strlen(searchName) == 0) {
					std::cout << "Имя не введено. Попробуйте снова." << std::endl;
				}

				bool flagName = false;
				for (size_t i = 0; i < obj; i++) {
				const char* namestr = book[i].getName();
				if (namestr && strstr(namestr, searchName) != nullptr) {
					std::cout << "Контакт найден." << std::endl;
					book[i].print();
					flagName = true;
						
				}

				}

				

				if (!flagName) {
					std::cout << "Контакт не найден." << std::endl;
				}

				break;
			}
			{
				case 4:
				for (size_t i = 0; i < obj; i++) {
				book[i].print();
				}
				break;
			}

			{

		      case 5:



				std::ofstream fail("bookPhone.txt", std::ios::app);
				if (!fail) {
				std::cout << "Файл не открылся." << std::endl;
				break;
			    }

				for (size_t i = 0; i < obj; i++) {
					if (book[i].getName() && strlen(book[i].getName()) > 0) {
					fail << "Name: " << book[i].getName() << "  "
						<< "Home Fone: " << book[i].getHomePhone() << "  "
						<< "Work Phone: " << book[i].getWorkPhone() << "  "
						<< "Mobile Phone: " << book[i].getMobilePhone() << "  "
						<< "Area Code: " << book[i].getAreaCode() << std::endl;
				    }
				}

				std::cout << "Данные сохранены в файл." << std::endl;
				break;
			}
			case 6:
			{

				std::ifstream file("bookPhone.txt");
				if (!file) {
					std::cout << "Файл не открылся" << std::endl;
					return 1;
				}

				std::string line;

				std::regex nameRegex(R"(Name:\s*([^\s]+))");
				std::regex homefoneRegex(R"(Home Fone:\s*([^\s]+))");
				std::regex workPhoneRegex(R"(Work Phone:\s*([^\s]+))");
				std::regex mobilePhoneRegex(R"(Mobile Phone:\s*([^\s]+))");
				std::regex areaCodeRegex(R"(Area Code:\s*([^\s]+))");

				int index = 0;
				while (std::getline(file, line) && index < obj) {

					std::string name, home_fone, work_phone, mobile_phone, area_code;

					std::smatch match;
					if (std::regex_search(line, match, nameRegex)) {
						name = match[1].str();
					}

					if (std::regex_search(line, match, homefoneRegex)) {
						home_fone = match[1].str();
					}

					if (std::regex_search(line, match, workPhoneRegex)) {
						work_phone = match[1].str();
					}

					if (std::regex_search(line, match, mobilePhoneRegex)) {
						mobile_phone = match[1].str();
					}

					if (std::regex_search(line, match, areaCodeRegex)) {
						area_code = match[1];
					}

					book[index] = PhoneBook(name.c_str(), home_fone.c_str(), work_phone.c_str(), mobile_phone.c_str(),
						area_code.c_str());
					++index;
				}
					file.close();
					for (size_t i = 0; i < obj; i++) {
						book[i].print();
				    }

				break;
		    }

			{


				case 7:
				std::cout << "Выход из программы." << std::endl;
				delete[] book;
				return 0;




		    }
			default:
			break;


		}

		
	}
	delete[] book;
	return 0;
}






























//#include <iostream>
//#include <conio.h>
//#include <string.h>  
//
//
//const int maxName = 20;
//const int maxMarks = 3;
//const int maxStudents = 2;
//
//class StudentGrades {
//
//private:
//	
//	char name[maxName];
//	int marks[maxMarks];
//
//public:
//	StudentGrades() {
//
//		name[0] = '\0';
//
//		for(int i = 0; i < maxMarks; i++) {
//			marks[i] = 0;
//		}
//	}
//
//	void setName(const char* namee ) {
//		
//
//		if (strlen(namee) > maxName) {
//			std::cout << "Слишком длинная строка" << std::endl;
//			return;
//		}
//		errno_t err = strcpy_s(name, maxName, namee);
//		
//	}
//
//	void setMark(int mark, int index) {
//		if (index >= 0 && index < maxMarks) {
//			marks[index] = mark;
//		}
//	}
//
//	const char* getName() const {
//		return name;
//	}
//
//	void getMarks() {
//		for (int i = 0; i < maxMarks; i++) {
//			std::cout << marks[i] << " ";
//		}
//	
//
//	}
//
//	void print() {
//
//		std::cout << name << " ";
//		for (int i = 0; i < maxMarks; i++) {
//			std::cout << marks[i] << " ";
//		}
//	}
//};
//
//
//int main() {
//	setlocale(LC_ALL, "ru");
//
//	StudentGrades students[maxStudents];
//
//
//	students[0].setName("Петров");
//	students[0].setMark(5, 0);
//	students[0].setMark(4, 1);
//	students[0].setMark(5, 2);
//	std::cout<<students[0].getName()<<std::endl;
//	students[0].getMarks();
//	//students[0].print();
//
//	students[1].setName("Сидоров");
//	students[1].setMark(3, 0);
//	students[1].setMark(4, 1);
//	students[1].setMark(3, 2);
//	std::cout<<students[1].getName()<<std::endl;
//	students[1].getMarks();
//	//students[1].print();
//	
//
//
//
//
//
//}
//


//#include <iostream>
//#include <conio.h>
//#include <string.h>         // библиотека, содержащая strcpy_s()
//#include "StudentGrades.h"  // библиотека, содержащая _getch()
//
//int main()
//{
//    setlocale(LC_ALL, "Russian");   // Для вывода кириллицы
//    /*
//        // Когда поля были с модификатором public...
//
//        Student student;
//
//        // Инициализация полей объекта student
//        strcpy_s(student.name, maxNameLen, "Петров А.И.");
//        student.marks[0] = 5;
//        student.marks[1] = 3;
//        student.marks[2] = 3;
//
//        // Обращение к полям и методам объекта student через сеттеры и геттеры
//        student.setName("Петров А.И.");
//        student.setMark(5, 0);
//        student.setMark(3, 1);
//        student.setMark(3, 2);
//
//        std::cout << "Средняя оценка студента " << student.getName() << std::endl;
//        std::cout << student.getAvg() << std::endl;
//    */
//
//    // Создание экземпляров (объектов) класса "Student"
//    int studentCount = 3;
//    Student* students = new Student[studentCount]{ // динамически выделяем память!
//        {"Иванов Е.К.", maxMarksLen, new int[5] {11, 11, 10, 10, 10}},
//        {"Петров А.И.", maxMarksLen, new int[5] {9, 11, 12, 11, 12}},
//        {"Сидоров Н.В.", maxMarksLen, new int[5] {10, 12, 11, 12, 12}}
//    };
//
//    std::cout << "===================" << std::endl;
//
//    // Вычисляем ср. балл каждого студента + общий средний балл
//    double sum = 0;
//    for (Student* stud = students; stud < students + studentCount; stud++) {
//        double aver = stud->getAvg();  // stud - указатель, поэтому к полю обращаемся через "->", а не "."
//        std::cout << "Средний балл " << stud->getName() << " : " << aver << std::endl;
//        sum += aver;
//    }
//
//    std::cout << "Средний балл по группе: " << sum / studentCount << std::endl;
//
//    std::cout << "===================" << std::endl;
//
//    delete[] students; // освобождаем память!
//    _getch();
//    return 0;
//}
//
//// (1.1)
//// Если при создании объекта не происходит инициализации,
//// то в таком конструкторе рекомендуется задать "нулевые значения" 
//Student::Student() {
//    name = nullptr;
//    marks = nullptr;
//    markCount = 0;
//}
//
//// (1.2)
//// Конструктор, принимающий ФИО и кол-во оценок
//Student::Student(const char* studentName, const int studentMarkCount) {
//    createName(studentName);                    // запись ФИО, метод (2)
//    marks = new int[studentMarkCount];
//    for (int i = 0; i < studentMarkCount; i++)  // запись списка оценок
//        marks[i] = 0;                           // заполняем нулями
//    markCount = studentMarkCount;               // запись кол-ва оценок
//}
//
//// (1.3)
//// Конструктор, принимающий ФИО, кол-во оценок, список оценок
//Student::Student(const char* studentName, const int studentMarkCount, const int* studentMarks) {
//    createName(studentName);                    // запись ФИО, метод (2)
//    marks = new int[studentMarkCount];
//    for (int i = 0; i < studentMarkCount; i++)  // запись списка оценок
//        marks[i] = studentMarks[i];
//    markCount = studentMarkCount;               // запись кол-ва оценок
//    std::cout << name << ": отработал конструктор" << std::endl;
//}
//
//// (2) "Приватный" метод записи ФИО
//void Student::createName(const char* studentName) {
//    int nameLen = strlen(studentName);  // вычисляем длину строки "ФИО"
//    name = new char[nameLen + 1];         // динамически выделяем память
//    for (int i = 0; i <= nameLen; i++)  // посимвольно заполняем поле "ФИО"
//        name[i] = studentName[i];
//}
//
//// (3) реализация метода вычисления среднего балла
//inline double Student::getAvg() {
//    double sum = 0;
//    for (int i = 0; i < markCount; i++) // используется новое поле markCount
//        sum += marks[i];
//    return sum / maxMarksLen;
//}
//
//// (4.1) Сеттер для ФИО
//void Student::setName(const char* studentName) {
//    delete[] name;           // "удаляем" предыдущее ФИО
//    createName(studentName); // запись ФИО, метод (2)
//}
//
//// (4.2) Сеттер для оценки
//void Student::setMark(int mark, int index) {
//    // Проверка корректности индекса и оценки
//    if (index < 0 || index > markCount)
//        return;
//    else if (mark < 1 || mark > 12)
//        marks[index] = 0;
//    else
//        marks[index] = mark;
//}
//
//// (5.1) Геттер для ФИО
//const char* Student::getName() {
//    return name;
//}
//
//// (5.2) Геттер "оценки"
//int Student::getMark(int index) {
//    if (index < 0 || index > markCount)
//        return 0;
//    return marks[index];
//}
//
//// (6) Деструктор объекта класса Student
//Student::~Student() {
//    // Освобождение выделенной памяти
//    std::cout << name;
//    if (nullptr != name)
//        delete[] name;
//    if (nullptr != marks)
//        delete[] marks;
//    std::cout << ": отработал деструктор" << std::endl;
//}
//











//#include <iostream>
//#include <vector>
//#include <string>
//
//class CoffeeMashina {
//
//private:
//	std::string brend_;
//	const int maxCapsules_;
//	int capsules_;
//
//public:
//	CoffeeMashina(const std::string brend, int maxCapsules) : brend_(brend), maxCapsules_(maxCapsules), capsules_(0){}
//
//	bool makeCoffee() {
//		if (capsules_ > 0) {
//			capsules_--;
//			return true;
//	    }
//		return false;
//	}
//
//	int addCapsule(int add) {
//		if (add < 0) return add;
//		int canAdd = maxCapsules_-capsules_;
//
//		if (add > canAdd) {
//			capsules_ = maxCapsules_;
//			return add - canAdd;
//		}
//	}
//};
//
//int main() {
//
//	CoffeeMashina coff("Barrov", 3);	
//	coff.addCapsule(100);
//	coff.makeCoffee();
//	coff.makeCoffee();
//	coff.makeCoffee();
//	coff.makeCoffee();
//	coff.makeCoffee();
//	coff.makeCoffee();
//	coff.makeCoffee();
//
//	return 0;
//}

//// для однократного включения файла .h при прекомпиляции
//#pragma once        // на случай, если несколько файлов .cpp пользуются
//					// header-файлом
//
//const unsigned maxNameLen = 30; // макс. длина ФИО студента
//const unsigned maxMarksLen = 5; // макс. кол-во оценкок студента
//
//// объявление класса "Студент"
//class Student {
//private: // "Приватный" модификатор доступа (по умолчанию, если модификатор не прописан)
//
//	// В этот раз массивы будут динамическими
//	char* name;     // поле "ФИО"
//	int* marks;     // поле "оценки"
//	int markCount;  // поле "количество оценок"
//
//	void createName(const char*); // (2) "Приватный" метод записи имени в поле
//
//public: // "Публичный" модификатор доступа
//	// 3 конструктора для объектов класса Student
//	Student();                                     // (1.1) пустой конструктор          
//	Student(const char*, const int);               // (1.2) конструктор, принимающий ФИО и кол-во оценок
//	Student(const char*, const int, const int*);   // (1.3) конструктор, принимающий ФИО кол-во оценок и список оценок
//
//	// метод "получить ср. балл"
//	double getAvg(); // (3)
//
//	// "сеттеры" или "мутаторы"
//	void setName(const char*);  // (4.1)
//	void setMark(int, int);     // (4.2)
//
//	// "геттеры" или "аксессоры" (от англ. "access" - доступ)
//	const char* getName();  // (5.1)
//	int getMark(int);       // (5.2)
//
//	// деструктор объекта класса Student // (6)
//	~Student();
//};
//



//class Student {
//
//private:
//	char* name;
//	int* marks;
//
//	char ch[50];
//	int intMarks;
//	rsize_t sizeMax = sizeof(ch);
//
//
//public:
//	Student() {
//		marks = new int[3];
//	}
//	void setName(const char* name);
//	char* getName();
//	void setMarks(int mark1, int mark2, int mark3);
//	int* getMarks() const;
//	double averageScore();
//
//	~Student() {
//		delete[] marks;
//	}
//
//};
//
//int main() {
//	setlocale(LC_ALL, "ru");
//	Student student;
//	student.setName("Петров И.И.");
//	std::cout << student.getName() << " ";
//	student.setMarks(5, 3, 4);
//
//	int* marks = student.getMarks();
//	for (int i = 0; i < 3; i++) {
//		std::cout << marks[i] << " ";
//	}
//	std::cout << "Средняя оценка: " << student.averageScore() << " ";
//
//
//	return 0;
//
//}
//
//void  Student::setName(const char* name)
//{
//	strcpy_s(ch, sizeMax, name);
//
//}
//
//char* Student::getName()
//{
//
//	return ch;
//}
//
//void Student::setMarks(int mark1, int mark2, int mark3) {
//
//	marks[0] = mark1;
//	marks[1] = mark2;
//	marks[2] = mark3;
//}
//
//int* Student::getMarks() const
//{
//	return marks;
//}
//
//double Student::averageScore()
//{
//	double sum = 0;
//
//	for (int i = 0; i < 3; i++) {
//
//		sum += marks[i];
//
//	}
//
//	return sum / 3;
//}








































//class CoffeaMichine {
//
//private:
//
//	std::string brand_;
//	const int maxCapsules_;
//	int capsules_;
//
//public:
//	CoffeaMichine(const std::string& brand, const int maxCapsules) : brand_(brand), maxCapsules_(maxCapsules), capsules_(0) {}
//
//	bool makeCoffee() {
//		if (capsules_ > 0) {
//			--capsules_;
//			return true;
//		}
//		return false;
//	}
//
//	int addCapsules(int add) {
//		if (add < 0) return add;
//		int canAdd = maxCapsules_ - capsules_;
//
//		if (add > canAdd) {
//			capsules_ = maxCapsules_;
//			return add - canAdd;
//		}
//
//		capsules_ += add;
//		return 0;
//	}
//
//
//	void showInfo() const {
//		std::cout << "=====================================";
//		std::cout << "Brand: " << brand_ << "\n";
//		std::cout << "Max capsules: " << maxCapsules_ << "\n";
//		std::cout << "Capsules in: " << capsules_ << "\n";
//	}
//};
//
//int main() {
//
//	CoffeaMichine c1("coffee pro 3000", 3);
//	c1.addCapsules(100);
//	c1. showInfo();
//	c1.makeCoffee();
//	c1.makeCoffee();
//	c1.makeCoffee();
//	c1.addCapsules(100);
//	c1.makeCoffee();
//	c1.makeCoffee();
//	c1.makeCoffee();
//	c1.makeCoffee();
//	c1.makeCoffee();
//
//
//
//
//
//}
//




//class BankAccaunt {
//
//private:
//    const std::string name_;
//    int sum_;
//    
//public:
//    BankAccaunt(const std::string& name, int sum =0) : name_(name), sum_(sum){}
//
//    void topUpAccount();
//    int getBalance() const;
//    void withdrawMoney();
//
//};
//
//
//int main() {   
//    
//        setlocale(LC_ALL, "ru");        
//
//        BankAccaunt accaunt("Ivanov Ivan Ivanovich", 100); 
//
//
//        while (true) {
//          
//            
//            std::cout << "1. Пополнить счет\n";
//            std::cout << "2. Общая сумма счета\n";
//            std::cout << "3. Снять деньги\n";
//            std::cout << "4. Выход\n";
//            std::cout << "<<<";            
//            int user;
//            std::cin >> user;          
//            
//
//            switch (user) { 
//            case 1:
//                accaunt.topUpAccount();               
//                break;
//
//             case 2: 
//                accaunt.getBalance();
//                std::cout<<"На балансе: "<< accaunt.getBalance()<<" рублей."<<std::endl;    
//                break;  
//
//             case 3:
//
//                 accaunt.withdrawMoney();
//                 
//                 break;
//             case 4:                
//
//                 break;
//
//
//             default:
//                 std::cout << "Ошибка ввода!" << std::endl;
//
//
//
//            }
//        }
//     
//    return 0;
//}
//
//void  BankAccaunt::topUpAccount() {
//    std::cout << "Введите сумму, на которую вы хотите пополнить счет.\n";
//    int topUp = 0;
//    std::cin >> topUp;
//    std::cout << "Вы пополнили счет на сумму: " << topUp << std::endl;
//    sum_ = topUp + sum_;
//  
//
//}
//
//int BankAccaunt::getBalance() const
//{
//    return sum_;
//}
//
//void BankAccaunt::withdrawMoney()
//{
//    std::cout << "Введите сумму, которую хотите снять: " << std::endl;
//    int userWithdraw = 0;
//    std::cin >> userWithdraw;
//    if (userWithdraw > sum_) {
//        std::cout << "Вы хотите снять больше, чем есть у вас на счету. Пожалуйста, введите корректную сумму." << std::endl;
//    }
//    
//    std::cout << "Вы сняли денег на сумму: " << userWithdraw << std::endl;
//    sum_ = sum_ - userWithdraw;
//}
//

//#include<iostream>
//#include<cstring> // для strcpy_s
//#include<cstdlib> //для rsize_t
//
//class Student {
//
//private:
//	char* name_; //выделяем поле для имени
//	int maxMark_; // выделяем поле для размера массива для оценок
//	int* marks_; // выделяем поле для оценок
//
//
//public:
//
//	Student(const char* name = nullptr, int maxMark = 0, int* marks = nullptr) {
//
//		name_ = new char[strlen(name) + 1];//выделяем размер памяти для строки чтобы мы могли изменять
//		// name_, указатель возвращаетия в name_
//		strcpy_s(name_, strlen(name) + 1, name); //копируем строку из name в name_
//
//		maxMark_ = maxMark;
//
//		marks_ = new int[maxMark];
//		for (int i = 0; i < maxMark; i++) {
//			marks_[i] = marks[i];
//		}
//
//
//	}
//	~Student() {
//
//		delete[]name_;
//		delete[]marks_;
//	}
//
//	int srednOzenka() {
//
//		int sum = 0;
//		for (int i = 0; i < maxMark_; i++) {
//			sum += marks_[i];
//		}
//		return sum / maxMark_;
//	}
//
//	void print() {
//		std::cout << name_ << " ";
//
//		for (int i = 0; i < maxMark_; i++) {
//			std::cout << marks_[i] << " ";
//		}
//
//		std::cout << "Средний балл: " << srednOzenka() << std::endl;
//
//	}
//
//
//
//
//};
//
//int main() {
//	setlocale(LC_ALL, "ru");
//
//	const int obj = 3;
//	const int maxMarks = 5;
//
//	Student* student = new Student[obj]{
//		{"Петров", maxMarks, new int[maxMarks] {5, 4, 3, 4, 5}},
//		{"Сидоров", maxMarks, new int[maxMarks] {5, 3, 3, 4, 1}},
//		{"Бубликов", maxMarks, new int[maxMarks] {5, 2, 3, 4, 5}},
//
//	};
//
//	for (int i = 0; i < obj; i++) {
//		student[i].print();
//
//	}
//
//	delete[] student;
//
//	return 0;
//
//


