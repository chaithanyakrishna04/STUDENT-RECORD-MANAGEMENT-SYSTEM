#include"student.h"
void stu_sort(SLL *ptr)
{
        printf("----------------------------------\n");
        if(ptr==0)
        {
                printf("NO RECORDS FOUND\n");
                printf("----------------------------------\n");
		return;
        }
	if(ptr->next==0)
	{
		printf("ONLY ONE RECORD AVAILABLE\n");
                printf("----------------------------------\n");
		return;
	}

        SLL *p1=ptr,*p2,t;

        int i,j,c=stu_count(ptr);

	char op;

	printf("SELECT ONE OPTION\n");
	printf("N/n : Sort by Name\n");
	printf("P/p : Sort by Percentage\n");

	scanf(" %c",&op);

	switch(op)
	{
		case 'n':
		case 'N':
			for(i=0;i<c-1;i++)
       			{
				p1=ptr;
                		p2=p1->next;

                		for(j=0;j<c-1-i;j++)
                		{
                        		if(strcmp(p1->name,p2->name)>0)
                        		{
                                		t.rollno=p1->rollno;
                                		strcpy(t.name,p1->name);
                                		t.percentage=p1->percentage;

                                		p1->rollno=p2->rollno;
                                		strcpy(p1->name,p2->name);
        	                        	p1->percentage=p2->percentage;
	
                		                p2->rollno=t.rollno;
                                		strcpy(p2->name,t.name);
                              		  	p2->percentage=t.percentage;
                        		}

                			p1=p1->next;
                        		p2=p2->next;
                		}
			}
			printf("RECORDS SORTED SUCCESSFULLY\n");

                	printf("----------------------------------\n");
			break;

		case 'p':
		case 'P':
			for(i=0;i<c-1;i++)
       			{
				p1=ptr;
                		p2=p1->next;

                		for(j=0;j<c-1-i;j++)
                		{
                        		if(p1->percentage<p2->percentage)
                        		{
                                		t.rollno=p1->rollno;
                                		strcpy(t.name,p1->name);
                                		t.percentage=p1->percentage;

                                		p1->rollno=p2->rollno;
                                		strcpy(p1->name,p2->name);
        	                        	p1->percentage=p2->percentage;
	
                		                p2->rollno=t.rollno;
                                		strcpy(p2->name,t.name);
                              		  	p2->percentage=t.percentage;
                        		}

                			p1=p1->next;
                        		p2=p2->next;
                		}
			}
			printf("RECORDS SORTED SUCCESSFULLY\n");
                	printf("----------------------------------\n");
			break;
		default:printf("INVALID OPTION\n");
			printf("----------------------------------\n");
	}
}
