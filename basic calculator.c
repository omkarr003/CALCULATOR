#include <stdio.h>

int main() {
    float num1, num2;
    char operator;

    //input operators
    printf("enter first number :") ;
    scanf("%f", &num1);

    printf("enter an operator ( +, -, *, /):");
    scanf(" %c", &operator);  //space before %c to consume any leftovr whitespace

    printf("enter second number ; ");
    scanf("%f" , &num2);

    // switch cases for operation selection
    switch(operator) {
        case '+' :
             printf("result = %.2f/n", num1 + num2);
             break ;

        case'-' :
             printf("result = %.2f/n", num1 - num2);
             break ;
             
        case '*' :
            printf("result = %.2f/n", num1 * num2);
            break ;
     
        case '/' :
            if(num2 != 0)
               printf("result = %.2f/n", num1 / num2);
        else
               printf("error! division bt zero is not allowed.n/");
        break;

        default:
               printf("invalid operator 1 please use +, -, *, /.\n");
            }
      return 0;
}

