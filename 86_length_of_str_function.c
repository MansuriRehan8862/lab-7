#include <stdio.h>

int readAndLength() {
    char text[100];
    int length = 0;

    printf("Enter a line of text: ");
    gets(text);

    while (text[length] != '\0') {
        length++;
    }

    return length;
}

int main() {
    int len;

    len = readAndLength();

    printf("Length of the string: %d\n", len);

    return 0;
}
