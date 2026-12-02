#include<stdio.h>
int main()
{
float principal , rate , time , simpleinterest;
//take input
printf("enter principal amount:");
scanf("%f",&principal);

printf("enter rate of interest:");
scanf("%f",&rate);

printf("enter time in years:");
scanf("%f",&time);

//calculate simple interest
simpleinterest=(principal*rate*time)/100;

//display result
printf("\nsimple interest=%.2f\n",simpleinterest);
return 0;

}
