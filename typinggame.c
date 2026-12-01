#include <stdio.h>
#include <ncurses.h>
#include <stdlib.h>

void addword(char *word, char *filename);


int main(){

    addword("Michael", "michael.txt");



    return 0;
}


void addword(char *word, char *filename){
    FILE *fp = fopen(filename, "a");

    fprintf(fp, "%s\n", word);         // adds the word, then a newline

    fclose(fp);

}
