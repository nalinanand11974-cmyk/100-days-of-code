// Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed

*/

#include<stdio.h>
enum Status
{
SUCCESS,FAILURE,TIMEOUT
};
int main()
{
enum Status s;
s=FAILURE;
if(s==SUCCESS)
printf("Operation successful");
else if(s==FAILURE)
printf("Operation failed");
else if(s==TIMEOUT)
printf("Operation timed out");
return 0;
}