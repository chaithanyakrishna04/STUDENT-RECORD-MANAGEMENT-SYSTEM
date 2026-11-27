#include"student.h"
void stu_add(SLL **ptr)
{
	SLL *new;
	new=malloc(sizeof(SLL));

	printf("Enter the Name & Percentage of the student\n");
	scanf("%s%f",new->name,&new->percentage);

	if(new->percentage<0 || new->percentage>100)
	{
		printf("Invalid Percentage\n");
		free(new);
		return;
	}

	int num=1;
	SLL *pos;

	while(1)
	{
		pos=*ptr;
		while(pos)
		{
			if(pos->rollno==num)
				break;

			pos=pos->next;
		}
		if(pos==NULL)
			break;

		num++;
	}
	new->rollno=num;

	if(*ptr==0 || (*ptr)->rollno>new->rollno)
	{
		new->next=*ptr;
		*ptr=new;
	}

	else
	{
		SLL *temp=*ptr;
		while(temp->next && temp->next->rollno<new->rollno)
			temp=temp->next;
		new->next=temp->next;
		temp->next=new;
	}

	printf("STUDENT ADDED SUCCESSFULLY. ROLL NO:%d\n",new->rollno);
}
