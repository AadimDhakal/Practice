#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>


//Helper functionvoids defined
int counttheletters(int N,char text[]);
int countthewords(int N,char text[]);
int countthesentences(int N,char text[]);
void gradeprinter(int letters, int words, int sentences);

//main funtion
int main(void){
  char text[1000];
  printf("Enter a text: ");
  fgets(text, sizeof(text), stdin);
  const int N = strlen(text);
  int letters = counttheletters(N,text);
  int words = countthewords(N,text);
  int sentences = countthesentences(N,text);
  gradeprinter(letters, words, sentences);
  }

  //counting letter function
  int counttheletters(int N,char text[]){
    int lettercount = 0;
    for(int i=0; i< N; i++){
      if(isalpha(text[i])){
        lettercount++;
      }
    }
    return lettercount;
  }

  //counting words function
  int countthewords(int N,char text[]){
    int wordcount = 0;
    for(int i=0; i< N; i++){
      if(text[i]==' '){
        wordcount++;
      }
  }
    return wordcount+1;
}

  //counting sentences function
  int countthesentences(int N,char text[]){
    int sentencecount = 0;
    for(int i=0; i< N; i++){
      if(text[i]=='.' || text[i] == '?' || text[i] == '!'){
        sentencecount++;
      }

    }
    return sentencecount;
  }

  //Grade Printing function
  void gradeprinter(int letters, int words, int sentences){
    float l = (letters/(float) words)*100;
    float s = (sentences/(float) words)*100;
    float index = 0.0588 * l - 0.296 * s - 15.8;
    int indie = round(index);

    if(index<1){
      printf("Before Grade 1\n");
    }
    else if(index>=16){
      printf("Grade 16+\n");
    }
    else{
      printf("Grade %i\n",indie);
    }

  }
