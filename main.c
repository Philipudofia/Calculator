#include <stdio.h>

int main(){
   printf("Welcome to Philips C calculator! \n");
   int valid = 0;
   char operation;
   while(!valid){
      printf("Which operation do you wish to perform? Type any of the following +,-,x,/: ");
      scanf(" %c", &operation);
      if(operation == '+' || operation == '-' || operation == 'x' || operation == '/'){
         valid = 1;
      } else{
         printf("Please try again  \n");
      }
   }

   printf("Enter your first number: ");
   float firstNUm ;
   scanf("%f", &firstNUm);
   printf("Enter your second number: ");
   float SecondNUm ;
   scanf("%f", &SecondNUm);
   switch (operation)
   {
   case '+':
    printf( "%.2f plus %.2f is %.2f" ,firstNUm,SecondNUm, firstNUm + SecondNUm);
    break;
   case '-':
    printf("%.2f minus %.2f is %.2f" ,firstNUm,SecondNUm, firstNUm - SecondNUm);
    break;
   case 'x':
    printf("%.2f times %.2f is %.2f" ,firstNUm,SecondNUm,  firstNUm * SecondNUm);
    break;
    case '/':
      if(SecondNUm != 0){
         printf("%.2f divided by %.2f is %.2f" ,firstNUm,SecondNUm, firstNUm / SecondNUm);
      } else{
         printf("You are not allowed to divide by zero.");
      }
    
    break;
   default:
    break;
   }
}