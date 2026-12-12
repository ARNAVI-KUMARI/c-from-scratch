//INTEGER AND CHARACTER INTER CONVERSION.
#include <stdio.h>

int main() 
{
    char ch;
    int asciiVal;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    int convertedInt = (int)ch; 
    printf("ASCII value of '%c' is: %d\n\n", ch, convertedInt);
    printf("Enter an ASCII value (0 - 127): ");
    scanf("%d", &asciiVal);
    char convertedChar = (char)asciiVal; 
    printf("Character for ASCII value %d is: '%c'\n", asciiVal, convertedChar);
    return 0;
}
