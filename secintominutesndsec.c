#include<stdio.h>
int main()
{
    int total_sec , min , sec;
    printf("enter total_sec: ");
    scanf("%d" , &total_sec);
    min = total_sec / 60;
    sec = total_sec % 60 ;
    printf("min = %d\n" , min);
    printf("sec = %d\n" , sec);
    return 0;

}