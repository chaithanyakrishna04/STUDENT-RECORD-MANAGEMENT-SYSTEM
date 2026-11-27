#include"student.h"
int stu_count(SLL *ptr)
{
        int c=0;

        while(ptr)
        {
                c++;
                ptr=ptr->next;
        }
        return c;
}
