#include<stdio.h>
#include<string.h>
main()
{
char bus,gender,pass;
printf("Enter your bus type:");
scanf("%s",&bus);
printf("Enter your gender:");
scanf("%s",&gender);
printf("you having a bus pass:");
scanf("%s",&pass);
if (strcmp(bus="Government") &&strcmp(gender="Female"))
 {
     printf("You eligible for free travel");
 }
else if(strcmp(bus="Government") &&strcmp(gender="male") &&strcmp(pass="yes"))
 {
     printf("Having pass: eligible for free travel");
 }
else
    printf("You are eligible for Buy Ticket");
}


