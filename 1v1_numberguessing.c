#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int firstround( char player1 [50] , char player2 [50] );
int secondround( char player1 [50] , char player2 [50] );
int thirdround( char player1 [50] , char player2 [50] );






int main()
{
    srand(time(NULL));

char player1 [50];
char player2 [50];
char player1_input_y;
char player2_input_y;

int input1;
int input2;
int input3;





printf("\n*** THIS IS AN ULTIMATE 1V1 NUMBER GUESSING GAME***\n");
printf("\n");
printf("***REGISTER PLAYER NUMBER 1***\n");
printf("ENTER YOUR NAME  :\n");
fgets(player1 , sizeof(player1) , stdin);
player1[strlen(player1)-1]='\0';


printf("\n***REGISTER PLAYER NUMBER 2***\n");
printf("ENTER YOUR NAME  :\n");
fgets(player2 , sizeof(player2) , stdin);
player2[strlen(player2)-1]='\0';


printf("\n*** BOTH PLAYERS NEEDS TO SAY yes(y) TO START ROUND 1 ***\n");
printf("%s you sure you wanna play? press y for yes and n for no :\n",player1);
scanf(" %c",&player1_input_y);

printf("\n%s you sure you wanna play? press y for yes and n for no :\n",player2);
scanf(" %c",&player2_input_y);


if (player1_input_y =='y'&& player2_input_y =='y')
{
    
printf("\n*** ROUND 1 ***\n");
printf("GUESS NUMBER BETWEEN (1-10)\n");

input1=firstround( player1 , player2 );

printf("\n*** ROUND 2 ***\n");
printf("GUESS NUMBER BETWEEN (1-10)\n");

input2 = secondround( player1 , player2 );

if (input1==input2)
{
    printf("GAME ENDED");

    switch (input1)
    {
    case 1:
        printf("GG %s WON THE GAME\n",player1);
        break;
    
    default:
    printf("GG %s WON THE GAME\n",player2);
        break;
    }
}

if (input1!=input2)
{
   


printf("\n*** ROUND 3 ***\n");
printf("GUESS NUMBER BETWEEN (1-10)\n");
input3= thirdround( player1 , player2 );


if (input1==1 && input2==2)
{
   
switch (input3)
{
case 1:
    printf("%s WON THE GAME\n",player1);
    break;

    case 2:
    printf("%s WON THE GAME\n",player2);
    break;

}

}

 if (input1==2 && input2==1)
{
   
switch (input3)
{
case 1:
    printf("%s WON THE GAME\n",player1);
    break;

    case 2:
    printf("%s WON THE GAME\n",player2);
    break;

}
}
}
} else{

printf("hahahaha some looser got scared byeee!!!");

}



    return 0;
}


///////////////////////////////////////////////////////////////




int firstround (char player1 [50] , char player2 [50] )
{




 int responcep1;
 int responcep2;

int max=10;
int min=1;
int computer_round1_guess;



computer_round1_guess=(rand() % (max - min + 1)) + min ;

do
{


    printf("\n%s guess your number :",player1);
scanf("%d",&responcep1);

if (responcep1 < 1 || responcep1 > 10) {
    printf("Invalid guess! Please enter a number between 1 and 10.\n");
    continue;
}



if (responcep1==computer_round1_guess)
{
   
    printf("\n%s wins this round\n",player1);

return 1;


}



printf("\n%s guess your number :",player2);
scanf("%d",&responcep2);

if (responcep1 < 1 || responcep1 > 10) {
    printf("Invalid guess! Please enter a number between 1 and 10.\n");
    continue;
}


if (responcep2==computer_round1_guess)
{
    
    printf("\n%s wins this round\n",player2);
return 2;
   

}

} while (responcep1 !=computer_round1_guess && responcep2 !=computer_round1_guess );



    return 0;
}


/////////////////////////////////////////////////////////////////////


int secondround( char player1 [50] , char player2 [50] ){



int responcep1;
 int responcep2;

int max=10;
int min=1;
int computer_round1_guess;



computer_round1_guess=(rand() % (max - min + 1)) + min ;

do
{


    printf("\n%s guess your number :",player1);
scanf("%d",&responcep1);

if (responcep1 < 1 || responcep1 > 10) {
    printf("Invalid guess! Please enter a number between 1 and 10.\n");
    continue;
}


if (responcep1==computer_round1_guess)
{
   
    printf("\n%s wins this round\n",player1);
return 1;
  

}



printf("\n%s guess your number :",player2);
scanf("%d",&responcep2);


if (responcep1 < 1 || responcep1 > 10) {
    printf("Invalid guess! Please enter a number between 1 and 10.\n");
    continue;
}

if (responcep2==computer_round1_guess)
{
    
    printf("\n%s wins this round\n",player2);
return 2;
   
}



} while (responcep1 !=computer_round1_guess && responcep2 !=computer_round1_guess );


    return 0;
}
///////////////////////////////////////

int thirdround( char player1 [50] , char player2 [50] ){


int responcep1;
 int responcep2;

int max=10;
int min=1;
int computer_round1_guess;

int playercode1=1;
int playercode2=2;

computer_round1_guess=(rand() % (max - min + 1)) + min ;

do
{


    printf("\n%s guess your number :",player1);
scanf("%d",&responcep1);

if (responcep1 < 1 || responcep1 > 10) {
    printf("Invalid guess! Please enter a number between 1 and 10.\n");
    continue;
}


if (responcep1==computer_round1_guess)
{
   
    printf("\n%s wins this round\n",player1);
return playercode1;


}



printf("\n%s guess your number :",player2);
scanf("%d",&responcep2);
if (responcep1 < 1 || responcep1 > 10) {
    printf("Invalid guess! Please enter a number between 1 and 10.\n");
    continue;
}



if (responcep2==computer_round1_guess)
{
    
    printf("\n%s wins this round\n",player2);
return playercode2;
    

}

} while (responcep1 !=computer_round1_guess && responcep2 !=computer_round1_guess );

    return 0;

}