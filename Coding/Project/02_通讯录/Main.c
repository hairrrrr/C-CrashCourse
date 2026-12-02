#define _CRT_SECURE_NO_WARNINGS

#include"AddressBook.h"

int main(int argc, char* argv[]) {

	AddressBook address_book;

	// Declare a pointer type for a menu handler.
	typedef void (*Func)(AddressBook*);
	Func func_table[] = {
		DestoryBook,
		AddPersonInfo,
		DelPersonInfo,
		FindPersonInfo,
		ModifyPersonInfo,
		PrintPersonInfo,
		ClearPersonInfo,
		SortPersonInfo,
	};
	// An alternative declaration follows.
	// Declare a function type.
	//typedef void (Func)(AddressBook*);
	// Use pointers to that function type for the dispatch table.
	//Func* func_table[] = {
	//NULL,
	//AddPersonInfo,
	//DelPersonInfo,
	//FindPersonInfo,
	//ModifyPersonInfo,
	//PrintPersonInfo,
	//ClearPersonInfo,
	//SortPersonInfo,
	//}; 

	InitBook(&address_book);
	

	while (1) {
		system("cls");
		int choice = Menu();

		if (choice < 0 || choice > 7) {
			printf("输入错误！\n");
			continue;
		}

		func_table[choice](&address_book);

		if (choice == 0) {
			printf("\n 再见！\n");
			break;
		}
	}

	return 0;
}
