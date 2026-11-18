#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void ticTacToe();
void numberGuessing();
void handCricket();
int main()
{
int choice;
srand(time(0));
while(choice!=4)
{
printf("\n========================\n");
printf("MINI GAME ARCADE\n");
printf("========================\n");
printf("1.Tic-Tac-Toe\n");
printf("2.Number Guessing\n");
printf("3.Hand Cricket\n");
printf("4.Exit\n");
printf("Enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:
ticTacToe();
break;
case 2:
numberGuessing();
break;
case 3:
handCricket();
break;
case 4:
printf("\nThanks for playing!\n");
break;
default:
printf("\nInvalid choice!\n");
}
}
return 0;
}
void ticTacToe()
{
char board[9]={'1','2','3','4','5','6','7','8','9'};
int choice,player=1,i;
char mark;
while(1)
{
printf("\nTIC-TAC-TOE\n\n");
printf(" %c | %c | %c\n",board[0],board[1],board[2]);
printf("---+---+---\n");
printf(" %c | %c | %c\n",board[3],board[4],board[5]);
printf("---+---+---\n");
printf(" %c | %c | %c\n\n",board[6],board[7],board[8]);
if(player==1)
mark='X';
else
mark='O';
printf("Player %d (%c),enter position:",player,mark);
scanf("%d",&choice);
if(choice>=1&&choice<=9&&board[choice-1]!='X'&&board[choice-1]!='O')
{
board[choice-1]=mark; 
}
else
{
printf("Invalid move!\n");
continue;
}
if((board[0]==board[1]&&board[1]==board[2])||(board[3]==board[4]&&board[4]==board[5])||(board[6]==board[7]&&board[7]==board[8])||(board[0]==board[3]&&board[3]==board[6])||(board[1]==board[4]&&board[4]==board[7])||
(board[2]==board[5]&&board[5]==board[8])||(board[0]==board[4]&&board[4]==board[8])||(board[2]==board[4]&&board[4]==board[6]))
{
printf("\n %c | %c | %c\n",board[0],board[1],board[2]);
printf("---+---+---\n");
printf(" %c | %c | %c\n",board[3],board[4],board[5]);
printf("---+---+---\n");
printf(" %c | %c | %c\n",board[6],board[7],board[8]);
printf("\nPlayer %d wins!\n",player);
return;
}
i=0;
for(int j=0;j<9;j++)
{
if(board[j]=='X'||board[j]=='O')
i++;
}
if(i==9)
{
printf("\nGame Draw!\n");
return;
}
if(player==1)
player=2;
else
player=1;
}
}
void numberGuessing()
{
int number,guess,attempts=0;
number=rand()%100+1;
printf("\n========================\n");
printf("NUMBER GUESSING GAME\n");
printf("========================\n");
printf("I have chosen a number from 1 to 100.\n");
while(guess!=number)
{
printf("Enter your guess:");
scanf("%d",&guess);
attempts++;
if(guess>number)
{
printf("Too high!\n");
}
else if(guess<number)
{
printf("Too low!\n");
}
else
{
printf("\nCorrect!\n");
printf("You guessed it in %d attempts!\n",attempts);
}
}
}
void handCricket()
{
int player,computer;
int playerScore=0,computerScore=0;
printf("\n========================\n");
printf("HAND CRICKET\n");
printf("========================\n");
printf("\nYou are batting first!\n");
while(1)
{
printf("\nChoose a number(1-6):");
scanf("%d",&player);
if(player<1||player>6)
{
printf("Invalid number! Choose between 1 and 6.\n");
continue;
}
computer=rand()%6+1;
printf("You chose:%d\n",player);
printf("Computer chose:%d\n",computer);
if(player==computer)
{
printf("\nOUT!\n");
break;
}
playerScore=playerScore+player;
printf("Your score:%d\n",playerScore);
}
printf("\nYour final score:%d\n",playerScore);
printf("Computer needs %d runs to win.\n",playerScore+1);
printf("\nComputer is batting!\n");
while(computerScore<=playerScore)
{
printf("\nChoose your bowl(1-6):");
scanf("%d",&player);
if(player<1||player>6)
{
printf("Invalid number! Choose between 1 and 6.\n");
continue;
}
computer=rand()%6+1;
printf("You chose:%d\n",player);
printf("Computer chose:%d\n",computer);
if(player==computer)
{
printf("\nComputer is OUT!\n");
break;
}
computerScore=computerScore+computer;
printf("Computer score:%d\n",computerScore);
}
printf("\n========================\n");
if(computerScore>playerScore)
{
printf("COMPUTER WINS!\n");
}
else if(computerScore<playerScore)
{
printf("YOU WIN!\n");
}
else
{
printf("MATCH DRAW!\n");
}
printf("Your score:%d\n",playerScore);
printf("Computer score:%d\n",computerScore);
}

