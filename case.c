#include<stdio.h>
int main()
{
    float num1,num2,result;
    char op;
    printf("enter an expression ");
    scanf("%f %c %f", &num1,&op,&num2);
    switch(op){
        case '+':
        result = num1 +num2;
        printf("Result = %.2f\n",result);
        break;

        case '-':
        result = num1 - num2;
        printf("Result = %.2f\n",result);
        break;

        case '*':
        result = num1 * num2;
        printf("result = %.2f\n",result);
        break;

        case'/':
        if(num2  != 0)
        result = num1/num2;
        else {
            printf("Error! division by zero.\n");
            return 0;
        }
        printf("result = %.2f\n",result);
        break;
     
        
        default:
        printf("Invalid operator!\n");
    }
    return 0;
}