// Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/

#include<stdio.h>
enum Light
{
RED,YELLOW,GREEN
};
int main()
{
enum Light signal;
signal=GREEN;
if(signal==RED)
printf("Stop");
else if(signal==YELLOW)
printf("Wait");
else if(signal==GREEN)
printf("Go");
return 0;
}