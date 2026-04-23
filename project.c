//WORD GUESSING GAME

#include <stdio.h>
int main () {
    int choice;
    char word;
    printf ("enter 1 to insert words by yourself or 2 to get unknown words\n");
    scanf ("%d", &choice);

    switch (choice) {
        case 1 :
        printf ("enter a word for your friend to guess");
        scanf ("%c", &word);


        case 2:
        printf ("your word to guess is:\n");
    }
}