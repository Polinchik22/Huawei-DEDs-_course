#include "My_string_functions.h"

int main(){
    char s1[] = "abc";
    printf("my_strlen(%s) return: %d \n", s1, my_strlen(s1));

    my_puts("abs");
    my_puts("cde");

    char s2[50] = "first";
    char s3[] = "second";
    my_strcpy(s2, s3);
    printf("\n");

    printf("my_strcpy:");
    my_puts(s2);
    printf("\n");

    char s4[50] = "xyz";
    char s5[] = "qwe";
    my_strcat(s4, s5);
    printf("\n");

    printf("my_strcat:");
    my_puts(s4);
    printf("\n");

    const char string[] = "Hello World!";
    char ss1[] = "Hello!";
    char ss2[] = "Hello";
    char ss3[] = "Hello World!";
    printf("my_strcmp(%s, %s) return: %d\n", string, ss1, my_strcmp(string, ss1));
    printf("my_strcmp(%s, %s) return: %d\n", string, ss2, my_strcmp(string, ss2));
    printf("my_strcmp(%s, %s) return: %d\n", string, ss3, my_strcmp(string, ss3));
}


int my_strlen(const char* string) {
    int len = 0;
    while (string[len++] != '\0')
        {;}

    return len - 1;
}


int my_puts(const char* string) {
    int current_i = 0;
    while (string[current_i] != '\0') {
        putchar(string[current_i]);
        current_i++;
    }

    return putchar('\n') == EOF ? EOF : current_i;
}


char* my_strcpy(char* to_str, const char* from_str){
    int current_i = 0;

    while (from_str[current_i] != '\0') {
        to_str[current_i] = from_str[current_i];
        current_i++;
    }
    to_str[current_i] = '\0';

    return to_str;
}


char* my_strcat(char* first_str, const char* second_str) {
    int len_first_str = my_strlen(first_str);
    int current_i = 0;

    while (second_str[current_i] != '\0') {
        first_str[len_first_str + current_i] = second_str[current_i];
        current_i++;
    }

    first_str[len_first_str + current_i] = '\0';

    return first_str;
}


int my_strcmp(const char* lhs, const char* rhs) { //TODO цикл лен убрать
    int index = 0;
    while (lhs[index] && lhs[index] == rhs[index]) ++index;
    const unsigned char a = lhs[index];
    const unsigned char b = rhs[index];
    return (a > b) - (a < b);
}
