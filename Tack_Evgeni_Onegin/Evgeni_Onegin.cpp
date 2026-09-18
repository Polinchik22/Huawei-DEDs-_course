#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const int MAX_NUMBERS_LINES = 1000000;
const int MAX_LINES_LEN     = 100;

int Reading_poem(*FILE poem, int lines_address[]); //TODO вывод ошибок по номерам через библиотеку
int Comparator_from_begining(const void* first_value, const void* second_value);
int my_strcmp_from_begining(const char* lhs, const char* rhs);



int main() {
    int lines_address[MAX_NUMBERS_LINES];

    FILE* poem = fopen("Onegin_latin.txt", "r");
    Reading_poem(poem, lines_address);
    fclose(poem);



}


int Reading_poem(*FILE poem, int lines_address[]) {
    char buffer[MAX_LINES_LEN];
    int number_of_reading_line = 0;

    while (fgets(buffer, MAX_LINES_LEN, poem)) {
        lines_address[number_of_reading_line++] = strdup(buffer); //TODO написать свой strdup
    }
}


int Comparator_from_begining(const void* first_value, const void* second_value) {
    const char* first_line  = *(const char**)first_value;
    const char* second_line = *(const char**)second_value;

    return my_strcmp_from_begining(first_line, second_line);
}



int my_strcmp_from_begining(const char* lhs, const char* rhs) {
    int l_ind = 0, r_ind = 0;
    char cur_l = '\0', cur_r = '\0';

    while(((cur_l = lhs[l_ind++]) != '\0') &&
          ((cur_r = rhs[r_ind++]) != '\0')) {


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
