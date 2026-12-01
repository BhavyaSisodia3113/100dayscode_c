#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *input, *output;
    int ch;

    input = fopen("input.txt", "r");

    if (input == NULL) {
        printf("Input file not found.");
        return 1;
    }

    output = fopen("output.txt", "w");

    if (output == NULL) {
        printf("Cannot create output file.");
        fclose(input);
        return 1;
    }

    while ((ch = fgetc(input)) != EOF) {
        fputc(toupper((unsigned char)ch), output);
    }

    fclose(input);
    fclose(output);

    printf("Conversion completed successfully.");

    return 0;
}
