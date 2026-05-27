#include<stdio.h>
#include<math.h> 
//declaration of function
double mod(int,int);
double division(double,double);
void print_menu();


int main()
{
 int choice;
 double first,second,result;
  while(1)
{
print_menu();
 scanf("%d",&choice);
 if(choice==7)
 {
    break;
 }

 if(choice < 1 || choice > 7){
  fprintf(stderr, "Invalid menu choice.");
  continue;
 }

printf("\nenter first number:");
scanf("%lf",&first);
printf("\nenter second number:");
scanf("%lf",&second);

switch(choice)
{
    case 1: //add
    result=first+second;
    break;
    case 2://sub
    result=first-second;
    break;
    case 3://multiply
    result=first*second;
    break;
    case 4://divide
    result=division(first,second);
    break;
    case 5://moduls
    result=mod(first,second);
    break;
    case 6://power
    result=pow(first,second);
    break;
    default:printf("Please ! enter right choices?");
    break;
}
if(!isnan(result))
{
  printf("\nResult of operation is: %.2f",result);
}
};
return 0;
}


//modulus
double mod(int a, int b)
{
if(b==0)
{
fprintf(stderr,"Invalid Argument for Modulus");
return  NAN;
}
else
{
    return a%b;
}
}

  //division function
double division(double a,double b)
{
if(b==0)
{
fprintf(stderr,"Invalid Argument for Division");
return  NAN;
}
else
{
    return a/b;
}
}
void print_menu(){
 printf("\n\n================================");
 printf("\n Welcome to simple calculator\n");
 printf("\nChoose one of the following option:-");
 printf("\n1. Addition");
 printf("\n2. Subtraction");
 printf("\n3. Multiply");
 printf("\n4. Divide");
 printf("\n5. Modulus");
 printf("\n6. Power");
 printf("\n7. Exit");
 printf("\nNow, enter your choice: ");
 }
