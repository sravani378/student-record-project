#include"student.h"

int main()
{
	SLL *headptr=0;
	loadFile(&headptr);

	char ch;
	while(1)
	{
		printf("\n********STUDENT RECORD MENU*********\n");
		printf("a/A : Add new record\n");
		printf("d/D : Delete a record\n");
		printf("s/S : Show the list\n");
		printf("m/M : Modify a record\n");
		printf("v/V : Save records\n");
		printf("e/e : Exit\n");
		printf("t/T : Sort the list\n");
		printf("l/L : Delete all the records\n");
		printf("r/R : Reverse the list: ");
		printf("Enter your choice: ");
		scanf(" %c",&ch);


		switch(ch)
		{
			case 'a': case 'A' : addRecord(&headptr);break;
			case 'd': case 'D' : deleteRecord(&headptr);break;
			case 's': case 'S' : showList(headptr);break;
			case 'm': case 'M' : modifyRecord(headptr);break;
			case 'v': case 'V' : saveFile(headptr);break;
			case 't': case 'T' : sortList(headptr);break;
			case 'l': case 'L' : deleteAll(&headptr);break;
			case 'r': case 'R' : reverseLinks(&headptr);break;
			case 'e': case 'E' :
					     {
						     char c2;
						     printf("S/s : Save and exit\n");
						     printf("E/e : Exit without saving\n");
						     scanf(" %c",&c2);
						     if(c2 == 'S' || c2 == 's')
							     saveFile(headptr);
						     deleteAll(&headptr);
						     printf("Exiting...\n");
						     return 0;
					     }
			default : printf("Invalid choice\n");
		}
	}
}





