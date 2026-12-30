// Check whether a year is a leap year. Test with 1900, 2000, 2024 and 2026.
#include <stdio.h>

int main(void){
    int year;
    printf("Enter the year: ");
    scanf("%d", &year);
    if (year % 4 == 0)
    {
        if (year % 100 == 0){
            if (year % 400 == 0){
                printf("It's a leap year\n");
            }
            else{
                printf("Not a leap year\n");
            }
        }
        else {
            printf("It's a leap year\n");
        }
    }
    else{
        printf("Not a leap year\n");
    }

    return 0;
}