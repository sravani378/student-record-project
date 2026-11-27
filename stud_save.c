#include"student.h"

void saveFile(SLL *ptr)
{
	FILE *fp=fopen("student.dat","w");
	if(fp==0)
	{
		printf("Cannot open file\n");
		return;
	}
	while(ptr)
	{
		fprintf(fp,"%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
	fclose(fp);
	printf("Records saved to student.dat\n");
}


void loadFile(SLL **ptr)
{
	FILE *fp=fopen("student.dat","r");
	if(fp==0)
		return;
	while(1)
	{
		SLL *new=malloc(sizeof(SLL));
		if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)==-1)
		{
			free(new);break;
		}
		new->next=0;
		if(*ptr==0)
			*ptr=new;
		else
		{
			SLL *last=*ptr;
			while(last->next)
				last=last->next;
			last->next=new;
		}
	}
	fclose(fp);
}


