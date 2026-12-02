#include<stdio.h>
#include<string.h>

#define Max_SIZE 50 // Capacity of the fixed contact list.

typedef struct PersonInfo {
	char name[100];
	char phone[100];
}PersonInfo;

typedef struct AddressBook {
	PersonInfo all_address[Max_SIZE];
	int size;
}AddressBook;

int FindName(AddressBook *address_book, char search_name[100]);
// The size field counts live entries.
// Indices in [0, size) identify contacts.
//                            The remaining slots are available for new contacts.

// Initialize an empty address book.
void init(AddressBook* address_book) {
	
	address_book->size = 0;
	// Name limits so their purpose is visible at the call site.
	for (int i = 0; i < Max_SIZE; i++) {
		strcpy(address_book->all_address->name, " ");
		strcpy(address_book->all_address->phone, " ");
	}

}

int Menu(void) {
	
	printf("======================\n");
	printf("***     0.退出     ***\n");
	printf("***  1.新增联系人  ***\n");
	printf("***  2.删除联系人  ***\n");
	printf("***  3.查找联系人  ***\n");
	printf("***  4.修改联系人  ***\n");
	printf("***  5.打印联系人  ***\n");
	printf("***  6.清除联系人  ***\n");
	printf("***  7.排序联系人  ***\n");
	printf("======================\n");

	printf("请输入你的选择：");
	int choice;
	scanf("%d", &choice);

	return choice;
}

void AddPersonInfo(AddressBook* address_book) {
	
	printf("新增联系人\n");

	if (address_book->size >= Max_SIZE) {
		printf("通讯录已满，请先清除！\n");
		return;
		// A void function may return early without a value.
	}
	PersonInfo* info = &address_book->all_address[address_book->size];
	
	printf("请输入联系人姓名：");
	scanf("%s", info->name);
	printf("请输入联系人电话：");
	scanf("%s", info->phone);

	address_book->size++;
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
		name_exist = FindName(address_book, search_name);
	}

	printf("删除成功！\n");
	
}

int FindName(AddressBook* address_book, char search_name[100]) {
	
	for (int i = 0; i < address_book->size; i++) {
		// Return the matching array index.
		if (strcmp(address_book->all_address[i].name, search_name) == 0) {
			return i;
		}
	}
	// Return -1 when no contact matches.
	return -1;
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
	

}

void ModifyPersonInfo(AddressBook* address_book) {
	
	char search_name[100] = { 0 };
	int isjump = 1;

	printf("删除联系人\n");
	printf("请输入联系人姓名：");
	scanf("%s", search_name);

	int name_exist = FindName(address_book, search_name);

	if (name_exist == -1) {
		printf("该联系人不存在！\n");
		return;
	}
	
	// Show the relevant details before asking for changes.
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

}

void PrintPersonInfo(AddressBook* address_book) {
	
	PersonInfo* info;

	if (address_book->size == 0) {
		printf("当前没有联系人！\n");
		return;
	}

	printf("所有联系人信息如下：\n");
	
	for (int i = 0; i < address_book->size; i++) {
		info = &address_book->all_address[i];
		printf("[%2d]%4s  %s\n", i, info->name, info->phone);
	}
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
	}
	printf("清除完成！\n");
}

void SortPersonInfo(AddressBook* address_book) {

	printf("排序通讯录\n");

	for (int i = 0; i < address_book->size - 1; i++) {
		for (int j = 0; j < address_book->size - 1 - i; j++) {
			PersonInfo* info = &address_book->all_address[j];
			PersonInfo* info_next = &address_book->all_address[j + 1];
			// strcmp orders names by their unsigned byte values.
			// Encoded names can sort differently from the order a speaker expects.
			// For locale-aware or wide-character comparisons, see strcoll, wcscoll, and wcscmp.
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
}

int main(int argc, char* argv[]) {
	
	AddressBook address_book;
	
	// Declare a pointer type for a menu handler.
	typedef void (*Func)(AddressBook*);
	Func func_table[] = {
		NULL,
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
	
	init(&address_book);

	
	while (1) {
		int choice = Menu();
		
		if (choice < 0 || choice > 7) {
			printf("输入错误！\n");
			continue;
		}

		if (choice == 0) {
			printf("再见！\n");
			break;
		}
		
		func_table[choice](&address_book);

	}

	return 0;
}
