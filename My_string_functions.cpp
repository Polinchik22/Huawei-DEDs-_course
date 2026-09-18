#include <stdio.h>
#include <string.h>

int   my_strlen(const char* string);
int   my_puts  (const char* string);
char* my_strcpy(char* to_str, const char* from_str);
char* my_strcat(char* first_str, const char* second_str);
int   my_strcmp(const char* lhs, const char* rhs);


int main(){
    char s1[] = "abc";
    printf("my_strlen(%s)) return: %d \n", s1, my_strlen(s1));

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
    my_puts(s5);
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

    return len;
}


int my_puts(const char* string) {
    int current_i = 0;
    while (string[current_i] != '\0') {
        putchar(string[current_i]);
        current_i++;
    }

    if (current_i > 0) {
        putchar('\n');
        return current_i;
    }

    return EOF;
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
    int len_first_str = my_strlen(first_str) - 1;
    int current_i = 0;

    while (second_str[current_i] != '\0') {
        first_str[len_first_str + current_i] = second_str[current_i];
        current_i++;
    }

    first_str[len_first_str + current_i] = '\0';

    return first_str;
}


int my_strcmp(const char* lhs, const char* rhs) { //TODO цикл лен убрать
    int l_ind = 0, r_ind = 0;
    char cur_l = '\0', cur_r = '\0';

    while(((cur_l = lhs[l_ind++]) != '\0') &&
          ((cur_r = rhs[r_ind++]) != '\0')){

        if (cur_l < cur_r) {
            return -1;
        }

        if (cur_l > cur_r) {
            return 1;
        }

    }

    cur_l = lhs[--l_ind];
    if (cur_l == '\0') {

        cur_r = rhs[r_ind];

        if (cur_r == '\0') {
            return 0;
        }
        return -1;
    }
    return 1;
}


int my_strdup()



