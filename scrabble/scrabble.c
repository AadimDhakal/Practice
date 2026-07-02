#include <stdio.h>
#include <string.h>
#include <ctype.h>

char winner(char playerOne[100], char playerTwo[100]);

int main(void)
{
    char playerOne[100], playerTwo[100];
    printf("Player One: ");
    scanf("%s", playerOne);
    printf("Player Two: ");
    scanf("%s", playerTwo);

    char winningPlayer = winner(playerOne, playerTwo);
    if(winningPlayer == '1'){
        printf("%s wins!\n", playerOne);
    } else if(winningPlayer == '2'){
        printf("%s wins!\n", playerTwo);
    } else {
        printf("It's a tie!\n");
    }
}

char winner(char playerOne[100], char playerTwo[100])
{
    int score[] = {1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
    int scoreone = 0, scoretwo = 0;
    for(int i=0; i<strlen(playerOne); i++){
        scoreone += score[tolower(playerOne[i])-'a'];
    }
    for(int i=0; i<strlen(playerTwo); i++){
        scoretwo += score[tolower(playerTwo[i])-'a'];
    }
    if(scoreone>scoretwo){
        printf("Player One wins!\n");
        return '1';
    } else if(scoretwo>scoreone){
        printf("Player Two wins!\n");
        return '2';
    } else {
        printf("Tie!\n");   
        return '3';   
}
}