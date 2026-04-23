#include <stdio.h>

    struct student
    {
        char name[20];
        int age;
        int studentID;
    };
        void init(struct student *s1)
        {
        printf("Enter student name:\n");
        //scanf("%s", &s1.name);
       fgets(s1->name, sizeof(s1->name), stdin);
        printf("Enter student age:\n");
        scanf("%d", &s1 ->age);
        printf("Enter student ID:\n");
        scanf("%d", &s1->studentID);
        }

        void printStudentInfo(struct student s1)  //printing student info
        {
            printf("\n");
            printf("Student Name: %s\n", s1.name);
            printf("Student Age: %d\n", s1.age);
            printf("Student ID: %d\n", s1.studentID);
        }

        void getID(struct student s1)           //gets student ID
        {
            printf("your Student ID is: %d\n", s1.studentID);
        }

        void getAge(struct student s1){
            printf("your student age is: %d\n", s1.age);
        }

        void getName(struct student s1)            // gets student name
        {
            printf("your Student Name is: %s \n", s1.name);
        }

        void personSwap(struct student *s1, struct student *s2) //switches the data in instances of the student struct
        {
            printf("Swapping students...\n");
            struct student temp;
            temp = *s1;
            *s1 = *s2;
            *s2 = temp;
        }

    int main(){
        struct student s1;
        struct student s2 = {"John Doe", 28, 54321};
        printf("****** basic student info here!! ******\n");
        init(&s1);
        printStudentInfo(s1);
        getID(s1);
        getAge(s1);
        getName(s1);

        printf("**** Before the swap!!****\n");
        printStudentInfo(s1);
        printStudentInfo(s2);
        printf("**** After the swap!!****\n");
        personSwap(&s1, &s2);
        printStudentInfo(s1);
        printStudentInfo(s2);

        return 0;
    }