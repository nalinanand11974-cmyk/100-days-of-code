// Q127: Write a program that reads text from input.txt, converts all lowercase letters to uppercase, and writes the result to output.txt.

/*
Sample Test Cases:
Input 1:
Input File (input.txt): Hello World\nC programming
Output 1:
Output File (output.txt): HELLO WORLD\nC PROGRAMMING

*/

#include<stdio.h>
#include<ctype.h>
int main()
{
FILE*in,*out;
char ch;
in=fopen("input.txt","r");
out=fopen("output.txt","w");
if(in==NULL)
{
printf("File not found.");
return 1;
}
while((ch=fgetc(in))!=EOF)
{
ch=toupper(ch);
fputc(ch,out);
}
fclose(in);
fclose(out);
return 0;
}