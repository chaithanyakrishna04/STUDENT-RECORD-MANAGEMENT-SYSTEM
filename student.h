#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>

typedef struct student
{
        int rollno;
        char name[50];
        float percentage;
        struct student *next;
}SLL;

void stu_add(SLL**); //Add a new student record
void stu_show(SLL*); //Displaay the complete student list
int stu_count(SLL*); //Count the number of records
void stu_save(SLL*); //Save or load records and handle save-related operations
void stu_del(SLL**); //Delete a student record
void stu_mod(SLL**); //Modify an existing student record
void stu_sort(SLL*); //Sort the records according to user requirement
void stu_load(SLL**); //Load records from student.dat
void stu_reverse(SLL**); //Reverse the linked list
void stu_deleteAll(SLL**); //Delete all student records
void stu_search(SLL*); //Search any  student record
