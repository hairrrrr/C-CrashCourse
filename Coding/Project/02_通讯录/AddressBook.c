#define _CRT_SECURE_NO_WARNINGS

#include <errno.h>
#include"AddressBook.h"

#define PRIVATE static

PRIVATE int FindName(AddressBook* address_book, char search_name[100]) {

	for (int i = 0; i < address_book->size; i++) {
		// Return the matching array index.
		// all_address[i] denotes a structure, so access its members with a dot.
		if (strcmp(address_book->all_address[i].name, search_name) == 0) {
			return i;
		}
	}
	// Return -1 when no contact matches.
	return -1;
}

// Grow the contact array.
PRIVATE void ReallocBook(AddressBook* address_book){
	// Start with capacity one, then double it on each growth.
	int newSize = address_book->capacity == 0 ? 1 : 2 * address_book->capacity;
	
	PersonInfo* newAddress = realloc(address_book->all_address, newSize * sizeof(PersonInfo));
	if (!newAddress){
		strerror(errno);
		exit(EXIT_FAILURE);
	}
	// Save the new allocation and its capacity.
	address_book->all_address = newAddress;
	address_book->capacity = newSize;
}

// Load the stored records into the contact array.
PRIVATE void LoadBook(AddressBook* address_book){
	FILE* fp = fopen("address_book.txt", "r");
	
	if (fp == NULL){
		strerror(errno);
		exit(EXIT_FAILURE);
	}

	// The file does not store a record count, so read one record at a time.
	// Repeat until a whole record can no longer be read.
	while (1) {
		if (address_book->size == address_book->capacity) {
			ReallocBook(address_book);
		}
		PersonInfo tmp = {0};
		int n = fread(&tmp, sizeof(PersonInfo), 1, fp);
		// Stop after the last complete record.
		if (n < 1) {
			break;
		}
		// Copy this record into the next slot and increment size.
		address_book->all_address[address_book->size++] = tmp;
	}
	printf("文件已载入！\n");
	fclose(fp);
}

// Save the live contacts to the file.
PRIVATE void SaveBook(AddressBook* address_book) {
	FILE* fp = fopen("address_book.txt", "w");
	
	if (fp == NULL) {
		strerror(errno);
		exit(EXIT_FAILURE);
	}
	// Write all live records from the array.
	int n = fwrite(address_book->all_address, sizeof(PersonInfo), address_book->size, fp);
	if (n != address_book->size) {
		strerror(errno);
		exit(EXIT_FAILURE);
	}
	printf("文件已保存！\n");
	fclose(fp);
}


int Menu(void) {
	printf("\n\n\n\n\n\t\t\t\t\t\t AddressBook Management System\n");
	printf("\t\t\t\t\t\t     @author：Shepard Wang \n");
	printf("\t\t\t\t\t\033[0;42m 代码详细注释以及讲解见公众号：不会编程的程序圆 \033[0m \n");
	printf("\t\t\t\t\t\t    ======================\n");
	printf("\t\t\t\t\t\t    ***     0.退出     ***\n");
	printf("\t\t\t\t\t\t    ***  1.新增联系人  ***\n");
	printf("\t\t\t\t\t\t    ***  2.删除联系人  ***\n");
	printf("\t\t\t\t\t\t    ***  3.查找联系人  ***\n");
	printf("\t\t\t\t\t\t    ***  4.修改联系人  ***\n");
	printf("\t\t\t\t\t\t    ***  5.打印联系人  ***\n");
	printf("\t\t\t\t\t\t    ***  6.清除联系人  ***\n");
	printf("\t\t\t\t\t\t    ***  7.排序联系人  ***\n");
	printf("\t\t\t\t\t\t    ======================\n");

	printf("请输入你的选择：");
	int choice;
	scanf("%d", &choice);

	return choice;
}

// Initialize an empty address book.
void InitBook(AddressBook* address_book) {

	address_book->size = 0;
	// Name limits so their purpose is visible at the call site.
	address_book->all_address = NULL;
	address_book->capacity = 0;

	// Initialize the array before loading the saved contacts.
	LoadBook(address_book);
}

void AddPersonInfo(AddressBook* address_book) {
	
	printf("新增联系人\n");

	if (address_book->size >= address_book->capacity) {
		ReallocBook(address_book);
	}

	PersonInfo* info = &address_book->all_address[address_book->size];
	
	printf("请输入联系人姓名：");
	scanf("%s", info->name);
	printf("请输入联系人电话：");
	scanf("%s", info->phone);

	address_book->size++;

	system("pause");
}

void DelPersonInfo(AddressBook* address_book) {
	
	// A contact can be selected by name, phone number, or index.
	// This operation selects contacts by name.

	char search_name[100] = { 0 };

	printf("删除联系人\n");
	printf("请输入联系人姓名：");
	scanf("%s", search_name);

	int name_exist = FindName(address_book, search_name);
	
	// Zero is a valid index returned by FindName.
	if (name_exist == -1) {
		printf("该联系人不存在！\n");
		system("pause");
		return;
	}

	// After each deletion, search again for another contact with the same name.
	// Duplicate names also affect lookup, editing, and sorting.
	// A real address book may distinguish these people with different labels.
	// This example handles duplicates during deletion. The other operations assume distinct names.
	while (name_exist != -1) {
		
		// Fill the vacated slot with the last live entry.
		// A structure assignment copies all its fields.
		address_book->all_address[name_exist] = address_book->all_address[address_book->size - 1];
		address_book->size--;
		// Continue searching for contacts with the same name.
		name_exist = FindName(address_book, search_name);
	}

	printf("删除成功！\n");
	
	system("pause");
}


void FindPersonInfo(AddressBook* address_book) {

	char search_name[100] = { 0 };

	// Look up the contact by name.
	printf("更新联系人\n");
	printf("请输入人名：");
	scanf("%s", search_name);

	for (int i = 0; i < address_book->size; i++) {
		PersonInfo* info = &address_book->all_address[i];// Use a local PersonInfo pointer to keep the field access readable.
		if (strcmp(info->name, search_name) == 0) {
			printf("[%d] %s  %s\n", i, info->name, info->phone);
		}
	}
	
	system("pause");
}

void ModifyPersonInfo(AddressBook* address_book) {
	
	char search_name[100] = { 0 };
	int isjump = 1;

	printf("修改联系人\n");
	printf("请输入联系人姓名：");
	scanf("%s", search_name);

	int name_exist = FindName(address_book, search_name);

	if (name_exist == -1) {
		printf("该联系人不存在！\n");
		system("pause");
		return;
	}
	
	// Give the user feedback before the next operation.
	printf("请输入新的姓名，输入 0 跳过：");
	scanf("%d", &isjump);
	if (isjump) {
		scanf("%s", address_book->all_address[name_exist].name);
	}
	printf("请输入新的电话，输入 0 跳过：");
	scanf("%d", &isjump);
	if (isjump) {
		scanf("%s", address_book->all_address[name_exist].phone);
	}

	printf("更新成功！\n");
	system("pause");
}

void PrintPersonInfo(AddressBook* address_book) {
	
	PersonInfo* info;

	if (address_book->size == 0) {
		printf("当前没有联系人！\n");
		system("pause");
		return;
	}

	printf("所有联系人信息如下：\n");
	
	for (int i = 0; i < address_book->size; i++) {
		info = &address_book->all_address[i];
		printf("[%03d]%4s  %s\n", i, info->name, info->phone);
	}

	system("pause");
}

void ClearPersonInfo(AddressBook* address_book) {
	
	// Ask for confirmation before clearing every contact.
	// The extra prompt gives the user a chance to cancel.
	int is_continue = 0;

	printf("清除所有联系人，你确定吗？输入 0 继续: ");
	scanf("%d", &is_continue);
	if(is_continue == 0) {
		// Resetting size to zero makes all slots available again.
		address_book->size = 0;
		printf("清除完成！\n");
	}
	printf("已取消！\n");
	
	system("pause");
}

void SortPersonInfo(AddressBook* address_book) {

	printf("排序通讯录\n");

	for (int i = 0; i < address_book->size - 1; i++) {
		for (int j = 0; j < address_book->size - 1 - i; j++) {
			PersonInfo* info = &address_book->all_address[j];
			PersonInfo* info_next = &address_book->all_address[j + 1];
			// strcmp orders names by their unsigned byte values.
			// Encoded names can sort differently from the order a speaker expects.
			// For other ordering rules, see strcoll, wcscoll, and wcscmp.
			// This exercise uses bytewise comparison.
			if (strcmp(info->name, info_next->name) > 0) {
				PersonInfo tmp;
				tmp = *info;
				*info = *info_next;
				*info_next = tmp;
			}
		}
	}
	printf("排序成功！\n");

	system("pause");
}

void DestoryBook(AddressBook* address_book) {

	// Save the contacts when leaving the program.
	SaveBook(address_book);

	free(address_book->all_address);
	address_book->all_address = NULL;
	address_book->capacity = address_book->size = 0;
}

