#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void string_function (char string[]) {
    int string_size = strlen(string);
    char string_reversed[string_size + 1] = {};
    char current_char;

    for (int i = 0; i < string_size; i++) {
        current_char = string[i];
        string_reversed[(string_size - i) - 1] = current_char;	
    }
    //printf("%s\n", string);
    // printf("\n");
    printf("%s\n", string_reversed);

}

int main(void) {
    char string[50] = {};
    printf("Inserta la palabra que quieres voltear \n");
    scanf("%s", string);
    string_function(string);
    return 0;
}
