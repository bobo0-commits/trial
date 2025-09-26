#include <stdio.h>
#include <stdlib.h>

/*int main()
{
    printf("Hello world!\n");
    return 0;
}*/


int main() {

    char reg_no[30];
    char name[50];
    char university[50];
    char course[50];
    char county[30];
    char governor[50];


    printf("Enter your Registration Number: ");
    scanf("%s", reg_no);

    printf("Enter your Full Name : ");
    scanf("%s", name);

    printf("Enter your University Name: ");
    scanf("%s", university);

    printf("Enter your Course Name : ");
    scanf("%s", course);

    printf("Enter the County You Come From : ");
    scanf("%s", county);

    printf("Enter the Governor's Name : ");
    scanf("%s", governor);


    printf("\n--- Student Information ---\n");
    printf("Registration Number : %s\n", reg_no);
    printf("Name : %s\n", name);
    printf("University : %s\n", university);
    printf("Course : %s\n", course);
    printf("County : %s\n", county);
    printf("Governor : %s\n", governor);

    return 0;
}



