#include <stdio.h>
#include <math.h>
float a , b ;
void inputone()
{
    printf("enter a number: ");
    scanf("%f", &a);
}
void inputtwo()
{
    printf("enter 2 numbers: ");
    scanf("%f %f", &a , &b);
}
void displayresult(char message[], float result)
{
    printf("%s = %.2f\n", message , result);
}

int main() {
    int choice, angel;
    float result;
    float pi = 3.14159265;

    while(1)
    {

        printf("================= scientific calculator ==================\n");
        printf("1. addition\n");
        printf("2. subtraction\n");
        printf("3. multiplication\n");
        printf("4. division\n");
        printf("5. modulas\n");
        printf("6. square\n");
        printf("7. cude\n");
        printf("8. squareroot\n");
        printf("9. power\n");
        printf("10. percentage\n");
        printf("11. reciprocal\n");
        printf("12. sine\n");
        printf("13. cosine\n");
        printf("14. tangent\n");
        printf("15. logirithm\n");
        printf("16. natural log\n");
        printf("17. exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);

        if (choice == 17)
        {
            printf("program closed! ");
            break;
        }
        switch(choice)
        {
            case 1:
                inputtwo();
                result = a + b;
                displayresult("addition", result);
                break;
            case 2:
                inputtwo();
                result = a - b;
                displayresult("subtraction", result);
                break;
            case 3:
                inputtwo();
                result = a * b;
                displayresult("multiplication", result);
                break;
            case 4:
                inputtwo();
                if (b != 0)
                {
                    result = a / b;
                    displayresult("division", result);
                }
                else
                {
                    printf("can't divided by zero!\n");
                }
                break;
            case 5:
                inputtwo();
                if (b != 0)
                {
                    result = fmodf(a,b);
                    displayresult("modulas", result);
                }
                else
                {
                    printf("can't divide by zero!\n");
                }
                break;
            case 6:
                inputone();
                result = a * a;
                displayresult("square of number", result);
                break;
            case 7:
                inputone();
                result = a*a*a;
                displayresult("cude of number", result);
                break;
            case 8:
                inputone();
                if (a >= 0)
                {
                    result = sqrtf(a);
                    displayresult("squareroot of number", result);
                    break;
                }
                else
                {
                    printf("enter positive numbers:\n");
                }
            case 9:
                printf("enter base and exponent:\n");
                inputtwo();
                result = powf(a,b);
                displayresult("power of number", result);
                break;
            case 10:
                printf("enter total amount and percentage:\n");
                inputtwo();
                result = (a*b)/100;
                displayresult("percentage", result);
                break;
            case 11:
                inputone();
                if (a != 0)
                {
                    result = 1/a;
                    displayresult("reciprocal of number", result);

                }
                else
                {
                    printf("enter a positive number:\n");
                }

                break;
            case 12:
                printf("enter angel: ");
                scanf("%d", &angel);
                result = sinf((angel * pi)/180);
                displayresult("sine of angel is", result);
                break;
            case 13:
                printf("enter angel: ");
                scanf("%d", &angel);
                result = cosf((angel * pi)/180);
                displayresult("cos of angel is", result);
                break;
            case 14:
                 printf("enter angel: ");
                 scanf("%d", &angel);
                 if (fabsf(cosf(a * pi / 180)) > 0.00001)
                 {
                     result = tanf((angel*pi)/180);
                     displayresult("tangent of angel", result);
                 }
                 else
                 {
                     printf("tangent is not define:");
                 }
                 break;

        }

    }
    return 0;
}
