//TO CHECK WHETHER AN ALPHABET IS UPPERCASE/LOWERCASE,VOWEL/CONSONANT.
#include <stdio.h>

int main(void) 
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

        if (ch >= 'A' && ch <= 'Z')
            printf("Uppercase alphabet\n");
        else
            printf("Lowercase alphabet\n");
        if (ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        {
            printf("Vowel\n");
        }
        else
        {
            printf("Consonant\n");
        }
    return 0;
}
