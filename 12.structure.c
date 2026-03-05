#include<stdio.h>
//Define a structure and print its members

// struct Student {
//     char name[50];
//     int roll;
//     float marks;
// };

// int main() {
//     struct Student s;

//     printf("Enter name: ");
//     scanf("%s", s.name);

//     printf("Enter roll number: ");
//    scanf("%s", s.roll);

//     printf("Enter marks: ");
//     scanf("%f", &s.marks);

//     printf("\nName: %s\nRoll: %d\nMarks: %.2f", s.name, s.roll, s.marks);
// }

// // //Array of Structures

// struct Student {
//     char name[50];
//     int roll;
//     float marks;
// };

// int main() {
//     struct Student s[3];
//     int i;

//     for(i = 0; i < 3; i++) {
//         printf("Enter name: ");
//         scanf("%s", s[i].name);
//         printf("Enter roll: ");
//         scanf("%d", &s[i].roll);
//         printf("Enter marks: ");
//         scanf("%f", &s[i].marks);
//     }

//     printf("\nStudent Details:\n");
//     for(i = 0; i < 3; i++) {
//         printf("%s %d %.2f\n", s[i].name, s[i].roll, s[i].marks);
//     }
// }

// //Nested Structure


// struct Date {
//     int day, month, year;
// };

// struct Student {
//     char name[50];
//     struct Date dob;
// };

// int main() {
//     struct Student s;

//     printf("Enter name: ");
//     scanf("%s", s.name);
//     printf("Enter DOB (dd mm yyyy): ");
//     scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

//     printf("Name: %s\nDOB: %d-%d-%d", s.name, s.dob.day, s.dob.month, s.dob.year);
// }
// //Pointer to Structure


// struct Student {
//     char name[50];
//     int roll;
// };

// int main() {
//     struct Student s = {"Alice", 101};
//     struct Student *ptr = &s;

//     printf("Name: %s\nRoll: %d", ptr->name, ptr->roll);
// }

// //Structure as Function Argument


// struct Student {
//     char name[50];
//     int roll;
// };

// void printStudent(struct Student s) {
//     printf("Name: %s\nRoll: %d", s.name, s.roll);
// }

// int main() {
//     struct Student s = {"Bob", 102};
//     printStudent(s);
// }

// //Returning Structure from Function

// struct stu {
//     char name[50];
//     int roll;
// };

// struct Stu createStudent() {
//     struct Stu s;
//     scanf("%s %d", s.name, &s.roll);
//     return s;
// }

// int main() {
//     struct Stu s1 = createStudent();
//     printf("%s %d", s1.name, s1.roll);

// }
//Copy One Structure to Another


// struct Student {
//     char name[50];
//     int roll;
// };

// int main() {
//     struct Student s1 = {"Alice", 101}, s2;
//     s2 = s1;
//     printf("%s %d", s2.name, s2.roll);
// }
 //Compare Two Structures


struct Student {
    char name[50];
    float marks;
};

int main() {
    struct Student s1, s2;
    scanf("%s %f", s1.name, &s1.marks);
    scanf("%s %f", s2.name, &s2.marks);

    if(s1.marks > s2.marks)
        printf("%s has higher marks", s1.name);
    else
        printf("%s has higher marks", s2.name);
}

// //Structure and Typedef

#include <stdio.h>
typedef struct {
    char name[50];
    int roll;
} Student;

int main() {
    Student s;
    scanf("%s %d", s.name, &s.roll);
    printf("%s %d", s.name, s.roll);
}
