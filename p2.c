#include <stdio.h>
#include <math.h>
// Menu driven program to perform simple calculator operations //
int main(){
int choice;
float a,b;

do {
    printf("\n====CALCULATOR====\n ");
    printf("1.  Addition\n ");
    printf("2.  Subtraction\n ");
    printf("3.  multiplication\n ");
    printf("4.  Division\n ");
    printf("5.  Modulus\n ");
    printf("6.  Power\n ");
    printf("7.  Square Root\n ");
    printf("8.  Percentage\n ");
    printf("9.  Cube\n ");
    printf("10. Square\n ");
    printf("11. Cube root\n ");
    printf("12. Factorial\n ");
    printf("13. Average of 5 numbers\n ");
    printf("14. Exit\n ");

    printf("\nEnter your choice : ");
    scanf("%d", &choice);

    switch (choice) {

        case 1 : 
        printf("Enter a :");
        scanf("%f", &a);
        printf("Enter b :");
        scanf("%f", &b);
        
        printf("Answer = %.2f\n", a + b);
        break;

        case 2 :
        printf("Enter a :");
        scanf("%f", &a);
        printf("Enter b :");
        scanf("%f", &b);
        
        printf("Answer = %.2f\n", a - b);
        break;

        case 3 :
        printf("Enter a :");
        scanf("%f", &a);
        printf("Enter b :");
        scanf("%f", &b);
        
        printf("Answer = %.2f\n", a * b);
        break;

        case 4 :
        printf("Enter a :");
        scanf("%f", &a);
        printf("Enter b :");
        scanf("%f", &b);
        if (b != 0)
        printf("Answer = %.2f\n", a / b);
    else
     printf(" Error ! division by zero is not allowed !\n");
        break;

        case 5 : 
        {
            int x ,y;
            printf("Enter x :");
            scanf("%d", &x);
            printf("Enter y :");
            scanf("%d", &y);

            if (y != 0){
                printf("Answer = %d\n", x % y);
            } else
             printf("division zero is not allowed !\n");
            break;

            case 6 :
        printf("Enter base :");
        scanf("%f", &a);
        printf("Enter power :");
        scanf("%f", &b);
        
        printf("Answer = %.2f\n", pow(a,b));
        break;

        case 7 :
        printf("Enter a :");
        scanf("%f", &a);
        if (a >= 0)
        printf("Answer = %.2f\n", sqrt(a));
        else 
        printf("square root of negative numbers is not possible\n");
        break;

        case 8: 
        { 
            float obtained , total , percentage;
            printf("Enter obtained marks :");
            scanf("%f", &obtained);
            printf("Enter total marks :");
            scanf("%f",&total);
            percentage = (obtained / total) * 100;
            printf("percentage = %.2f%%", percentage);
            break;
        }

        case 9: 
        printf("Enter a :");
        scanf("%f", &a);
         
        printf("cube = %.2f\n", a*a*a);
        break;


        case 10:
        printf("Enter a :");
        scanf("%f", &a);

        printf("square = %.2f\n", a*a);
        break;

        case 11:{
            double num;
            printf("Enter number :");
            scanf("%lf", &num);

            printf(" cube root = %2lf\n", cbrt(num));
            break;
               }
        
        case 12:
        {
            int n;
            printf("Enter n :");
            scanf("%d", &n);
            int fact = 1;
                for (int i = 1; i<=n; i++){
                fact = fact * i;
            }printf("fact is = %d\n",fact);
            break;

            case 13:
            {
                int a,b,c,d,e;
                printf("\nEnter first number  :");
                scanf("%d", &a);
                printf("Enter second number :");
                scanf("%d", &b);
                printf("Enter third number  :");
                scanf("%d", &c);
                printf("Enter fourt number  :");
                scanf("%d", &d);
                printf("Enter fiveth number :");
                scanf("%d", &e);
                
                
                
                
                

                printf("average = %d\n", (a+b+c+d+e)/5 );
                break;
            }
           
        }

        case 14 :
        printf("Thanks you ! calculator is closed ! \n");
        break;
        
        default:
        printf("invalid choice ! please try again !");
        break;

        }
    }


}while(choice != 14);



    return 0;
}