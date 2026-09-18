#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const int MAX_NUMBERS_LINES = 1000000;
const int MAX_LINES_LEN     = 100;

int Reading_poem(*FILE poem, int lines_address[]); //TODO вывод ошибок по номерам через библиотеку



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

}



