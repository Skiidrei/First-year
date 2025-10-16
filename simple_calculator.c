#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    char operation;
    printf("Type two numbers: ");
    scanf("%d",&a);
    scanf("%d",&b);
    printf("Select an operation: ");
    scanf(" %c",&operation);
    switch(operation){
    case '+':
        printf("Result: %d\n", a+b);
        break;
    case '-':
        printf("Result: %d\n", a-b);
        break;
    case '/':
        if(b==0){
            printf("Division by 0 is impossible \n");
        }else{
            printf("Result: %d\n", a/b);
            }
            break;

    case '*':
        printf("Result: %d\n)", a*b);
        break;
    default:
        printf("Invalid operator\n");
        break;
    }

    return 0;
}
