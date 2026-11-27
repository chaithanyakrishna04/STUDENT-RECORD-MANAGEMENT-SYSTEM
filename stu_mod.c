#include"student.h"

void stu_mod(SLL **ptr)
{
	printf("----------------------------------\n");
	
	if(*ptr==0)
	{
		printf("NO RECORDS FOUND\n");
		printf("----------------------------------\n");
		return;
	}
	
	printf("Enter which record to search for modification\n");
	printf("R/r : Search by Roll No.\n");
	printf("N/n : Search by Name\n");
	printf("P/p : Search by Percentage\n");

	char op;
	scanf(" %c",&op);

	int rollno;
	char name[50];
	float percentage;

	SLL *mod;

	switch(op)
	{
		case 'r':
		case 'R':
			{
			 printf("Enter the Roll No.: ");
			 scanf("%d",&rollno);

			 mod=*ptr;

			 while(mod)
			 {
				 if(mod->rollno==rollno)
				 {
					 printf("Enter the new Percentage\n");
					 scanf("%f",&percentage);

					 if(percentage<0 || percentage>100)
					 {
						 printf("Invalid Percentage\n");
						 return;
					 }
					 mod->percentage=percentage;
					 printf("Enter the new Name\n");
					 scanf("%s",mod->name);
					 printf("STUDENT RECORD UPDATED SUCCESSFULLY\n");
					 return;
				 }
				 mod=mod->next;
			 }
			 printf("ROLL NO. NOT FOUND\n");
			 break;
			}

		case 'n':
		case 'N':
			{
			printf("Enter the Name: ");
			 scanf("%s",name);

			 SLL *temp=*ptr;

			 mod=*ptr;
			 int c=0;

			 while(temp)
			 {
				 if(strcmp(name,temp->name)==0)
				 {
					 c++;
					 printf("%-12d %-18s %-12f\n",temp->rollno,temp->name,temp->percentage);
				 }
				 temp=temp->next;
			 }

			 if(c==0)
			 {
				 printf("NAME NOT FOUND\n");
				 break;
			 }
			 else if(c==1)
			 {
				 while(mod)
				 {
				 if(strcmp(name,mod->name)==0)
				 {
					 printf("Enter the new Percentage\n");
					 scanf("%f",&percentage);

					 if(percentage<0 || percentage>100)
					 {
						 printf("INVALID PERCENTAGE\n");
						 return;
					 }
					 mod->percentage=percentage;
					 printf("Enter the new Name\n");
					 scanf("%s",mod->name);
					 printf("STUDENT RECORD UPDATED SUCCESSFULLY\n");
					 return;
				 }
				 mod=mod->next;
				 }
			 }
			 else if(c>1)
			 {
				 printf("Enter the Roll No.: ");
				 scanf("%d",&rollno);

				 while(mod)
				 {
					 if(mod->rollno==rollno && strcmp(name,mod->name)==0)
					 {
						 printf("Enter the new Percentage\n");
						 scanf("%f",&percentage);

						 if(percentage<0 || percentage>100)
						 {
							 printf("INVALID PERCENTAGE\n");
							 return;
						 }
						 mod->percentage=percentage;
						 printf("Enter the new Name\n");
						 scanf("%s",mod->name);
					    	 printf("STUDENT RECORD UPDATED SUCCESSFULLY\n");
					 	 return;
					 }
					 mod=mod->next;
				 }
				 printf("ROLL NO. IS NOT MATCHING WITH NAME\n");
			 }
			 break;
			}

		case 'p':
		case 'P':
			{
			printf("Enter the Percentage: ");
			 scanf("%f",&percentage);

			 if(percentage<0 || percentage>100)
			 {
				 printf("INVALID PERCENTAGE\n");
				 return;
			 }

			 int c=0;
			 float p;

			 SLL *temp=*ptr;
			 mod=*ptr;
		 
			 while(temp)
			 {
				 if(temp->percentage==percentage)
				 {
					 c++;
					 printf("%-12d %-18s %-12f\n",temp->rollno,temp->name,temp->percentage);
				 }
				 temp=temp->next;
			 }

			 if(c==0)
			 {
				 printf("PERCENTAGE NOT FOUND\n");
				 break;
			 }
			 else if(c==1)
			 {
				 while(mod)
				 {
				 if(mod->percentage==percentage)
				 {
					 printf("Enter the new Percentage\n");
					 scanf("%f",&p);

					 if(p<0 || p>100)
					 {
						 printf("INVALID PERCENTAGE\n");
						 return;
					 }
					 mod->percentage=p;
					 printf("Enter the new Name\n");
					 scanf("%s",mod->name);
					 printf("STUDENT RECORD UPDATED SUCCESSFULLY\n");
					 return;
				 }
				 mod=mod->next;
				 }
			 }
			 else if(c>1)
			 {
				 printf("Enter the Roll No.: ");
				 scanf("%d",&rollno);

				 while(mod)
				 {
					 if(mod->rollno==rollno && mod->percentage==percentage)
					 {
						 printf("Enter the new Name & Percentage\n");
						 scanf("%f",&p);

						 if(p<0 || p>100)
						 {
							 printf("INVALID PERCENTAGE\n");
							 return;
						 }
						 mod->percentage=p;
						 printf("Enter the new Name\n");
						 scanf("%s",mod->name);
					    	 printf("STUDENT RECORD UPDATED SUCCESSFULLY\n");
					 	 return;
					 }
					 mod=mod->next;
				 }
				 printf("ROLL NO. IS NOT MATCHING WITH PERCENTAGE\n");
			 }
			 break;
			}
	}
}
