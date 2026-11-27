#ifndef STUDENT_H
#define STUDENT_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student
{
	int rollno;
	char name[50];
	float percentage;
	struct student *next;
} SLL;


void addRecord(SLL **ptr);
void deleteRecord(SLL **ptr);
void showList(SLL *ptr);
void modifyRecord(SLL *ptr);
void saveFile(SLL *ptr);
void loadFile(SLL **ptr);
void sortList(SLL *ptr);
void deleteAll(SLL **ptr);
void reverseLinks(SLL **ptr);
int countNode(SLL *ptr);
int getNextRollno(SLL *ptr);

#endif
