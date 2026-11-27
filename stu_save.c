#include"student.h"
void stu_save(SLL *ptr)
{
        printf("----------------------------------\n");
        if(ptr==0)
        {
                printf("NO RECORDS FOUND\n");
                printf("----------------------------------\n");
                return;
        }

        FILE *fp;
	
        fp=fopen("student.dat","w");

        while(ptr)
        {
                fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
                ptr=ptr->next;
        }

        printf("DATA SAVED IN FILE student.dat\n");
        fclose(fp);
        printf("----------------------------------\n");
}
