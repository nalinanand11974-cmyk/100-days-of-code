// Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

/*
Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/

#include<stdio.h>
int main()
{
FILE*source,*destination;
char sourceName[50],destinationName[50];
char ch;
printf("Enter source file: ");
scanf("%s",sourceName);
printf("Enter destination file: ");
scanf("%s",destinationName);
source=fopen(sourceName,"r");
if(source==NULL)
{
printf("Source file not found.");
return 1;
}
destination=fopen(destinationName,"w");
while((ch=fgetc(source))!=EOF)
{
fputc(ch,destination);
}
printf("File copied successfully to %s",destinationName);
fclose(source);
fclose(destination);
return 0;
}