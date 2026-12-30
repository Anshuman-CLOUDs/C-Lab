/* Read three sides. Check whether they form a triangle and, if so, whether it is equilateral,
isosceles or scalene. */
#include <stdio.h>
int main(){
    int a, b, c, temp;
    printf("Enter 3 sides: ");
    scanf("%d%d%d", &a, &b, &c);
    // Putting the lower number in a and b.
    if (a > b){
        temp = a;
        a = b;
        b = temp;
    }
    if (b > c){
        temp = b;
        b = c;
        c = temp;
    }
    // now a and b is lower than c so now we can use the formula 
    if (a + b > c) {
        if (a == b && b == c){ 
            printf("Equilateral ");
        }
        else if (a == b || b == c || a == c)
        {
            printf("Isosceles ");
        }
        else {
            printf("Scalene ");
        }
        printf("Triangle\n");
    }
    else {
        printf("Not a triangle\n");
    }
    return 0;
}