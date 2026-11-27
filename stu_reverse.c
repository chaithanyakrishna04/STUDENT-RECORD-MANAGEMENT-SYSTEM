#include"student.h"
void stu_reverse(SLL **ptr)
{

        printf("----------------------------------\n");
        if(*ptr==0)
        {
                printf("----------------------------------\n");
                printf("NO RECORDS FOUND\n");
                printf("----------------------------------\n");
                return;
        }

        int i,c=stu_count(*ptr);
        SLL **a=malloc(sizeof(SLL*)*c);

	if(c>1)
	{
		SLL *t=*ptr;

		for(i=0;i<c;i++)
		{
			a[i]=t;
			t=t->next;
		}
		for(i=c-1;i>0;i--)
			a[i]->next=a[i-1];
		a[0]->next=0;
		*ptr=a[c-1];
	}
	free(a);
}
