#include"student.h"
void stu_show(SLL *ptr)
{
	printf("----------------------------------\n");

	if(ptr==0)
        {
                printf("NO RECORD FOUND\n");
                printf("----------------------------------\n");
                return;
        }

	printf("%-12s %-18s %-12s\n","Roll No.","Name","Percentage");
	printf("----------------------------------\n");

        while(ptr)
        {
                printf("%-12d %-18s %-12.2f\n",ptr->rollno,ptr->name,ptr->percentage);
                ptr=ptr->next;
        }
        printf("----------------------------------\n");
}

