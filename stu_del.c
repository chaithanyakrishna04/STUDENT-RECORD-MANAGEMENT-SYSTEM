#include"student.h"

void stu_del(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("----------------------------------\n");
                printf("NO RECORDS FOUND\n");
                printf("----------------------------------\n");
                return;
        }
        SLL *prev,*del;
        char name[20];
	int rollno;

	char op;

	printf("*****ENTER YOUR CHOICE*****\n");
	printf("R/r : Enter Roll no. to delete\n");
	printf("N/n : Enter Name to delete\n");

	scanf(" %c",&op);

	switch(op)
	{
		case 'r':
		case 'R':printf("Enter Rollno.:");
			 scanf("%d",&rollno);

			 del=*ptr;
			 
			 printf("----------------------------------\n");
			 while(del)
			 {
				 if(rollno==del->rollno)
				 {
					 if(*ptr==del)
						 *ptr=del->next;
					 else
						 prev->next=del->next;
					 free(del);
					 printf("RECORDS DELETED\n");
					 printf("----------------------------------\n");
					 return;
				 }
				 prev=del;
				 del=del->next;
			 }
			 printf("ROLL NO. NOT FOUND\n");
			 printf("----------------------------------\n");
			 break;

		case 'n':
		case 'N': printf("Enter the name: ");
        		  scanf("%s",name);

			  int c=0;
        		  SLL *temp=*ptr;
			  del=*ptr;

			  printf("----------------------------------\n");
        		  while(temp)
        		  {
               		 	 if(strcmp(name,temp->name)==0)
                		 {
					 c++;
					 printf("%-12d %-18s %-12f\n",temp->rollno,temp->name,temp->percentage);
                		 }
				 temp=temp->next;
			  }
			  printf("----------------------------------\n");
			  
			  if(c==0)
			  {
				  printf("NAME NOT FOUND\n");
				  break;
			  }
			  else if(c==1)
			  {
				  while(del)
				  {
					  if(strcmp(name,del->name)==0)
					  {
				  	  	if(*ptr==del)
					  		*ptr=del->next;
				  		else
					  		prev->next=del->next;
				 		free(del);
				 		printf("RECORDS DELETED\n");
				 		printf("----------------------------------\n");
				 		return;
					  }
					  prev=del;
					  del=del->next;
				  }
				  printf("NAME NOT FOUND\n");
			  }
			  else if(c>1)
			  {
				  printf("Enter the Roll No. to delete: ");
				  scanf("%d",&rollno);
				  printf("----------------------------------\n");
				  del=*ptr;
	                          while(del)
               		          {
                              	  	if(rollno==del->rollno && strcmp(name,del->name)==0)
                               	 	{
                                       		if(*ptr==del)
          	                                     	*ptr=del->next;
                                         	else
                                                	prev->next=del->next;
                                       	free(del);
					printf("RECORDS DELETED\n");
                                        printf("----------------------------------\n");
                                       	return;
					}
                               		prev=del;
                               		del=del->next;
				  }
                         	  printf("ROLL NO. IS NOT MATCHING WITH THE NAME\n");
				  printf("----------------------------------\n");
				  break;
			 }
			  break;

		default: printf("INVALID OPTION\n");
	}
}

