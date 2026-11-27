#include"student.h"
void stu_deleteAll(SLL **ptr)
{
        printf("----------------------------------\n");
        if(*ptr==0)
        {
                printf("NO RECORDS FOUND\n");
                printf("----------------------------------\n");
		return;
        }
        SLL *del;
        int c=0;

        del=*ptr;

        while(del)
        {
                *ptr=del->next;
                free(del);

                printf("Data deleted from node %d\n",c);
                c++;
                sleep(1);
                del=*ptr;
        }

        printf("ALL NODES ARE DELETED\n");

        printf("----------------------------------\n");
}
