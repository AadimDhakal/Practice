#include <stdio.h>

int readability(char text[]);

int main(void){
    char text[1000];
    printf("Enter a text: ");
    fgets(text, sizeof(text),stdin);
    //printf("Readability: %s\n",text);
    printf("Readability: Grade: %d\n",readability(text));
}

int readability(char text[]){
	
}
