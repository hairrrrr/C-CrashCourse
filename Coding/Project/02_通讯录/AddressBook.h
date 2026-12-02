#pragma once

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct PersonInfo {
	char name[100];
	char phone[100];
}PersonInfo;

typedef struct AddressBook {
	PersonInfo* all_address;
	int size;
	int capacity;
}AddressBook;
// The size field counts live entries.
// Indices in [0, size) identify contacts.
//                            The remaining slots are available for new contacts.
// capacity is the number of allocated contact slots.


int Menu(void);

void InitBook(AddressBook* address_book);

void AddPersonInfo(AddressBook* address_book);

void DelPersonInfo(AddressBook* address_book);

void FindPersonInfo(AddressBook* address_book);

void ModifyPersonInfo(AddressBook* address_book);

void PrintPersonInfo(AddressBook* address_book);

void ClearPersonInfo(AddressBook* address_book);

void SortPersonInfo(AddressBook* address_book);

void DestoryBook(AddressBook* address_book);
