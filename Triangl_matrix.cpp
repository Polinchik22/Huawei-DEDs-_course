#include <stdio.h>
#include <assert.h>

void Printing_Matrix(int* matrix, int COLONS, int RAWS);
void Printing_Triangle_Matrix(int* matrix, int len);

int Triangle_Matrix(int* matrix, int raw, int colon);

int const COLONS = 10;
int const RAWS   = 7;


int main() {
    int line[COLONS] = {};
    int matrix[COLONS * RAWS] = {};

    for (int i = 0; i < RAWS; i++) {

        for (int j = 0; j < COLONS; j++) {
            *(line + j) = j + 1;

            *(matrix + i * COLONS + j) = (i+1)*10 + j;
        }
    }

    Printing_Matrix((int*)matrix, COLONS, RAWS);
    printf("\n");


    Printing_Matrix((int*)line, COLONS, 1);
    printf("\n");

    Printing_Triangle_Matrix((int*)line, COLONS);
    printf("\n");

    printf("%d \n", Triangle_Matrix((int*)line, 2, 1));



}


void Printing_Matrix(int* matrix, int COLONS, int RAWS) {
    assert(matrix);

    for (int i = 0; i < RAWS; i++) {
        for (int j = 0; j < COLONS; j++) {
            printf("%d ", *(matrix + i * COLONS + j));
        }
        printf("\n");
    }
}


void Printing_Triangle_Matrix(int* matrix, int len) {
    int amount_elements_in_this_raw = 1;
    int now_in_raw = 0;
    int elements_amount = 0;
    while (elements_amount++ < len) {
        printf("%d ", *((int*) matrix + elements_amount-1));

        if (++now_in_raw == amount_elements_in_this_raw) {
            printf("\n");
            now_in_raw = 0;
            amount_elements_in_this_raw++;
        }
    }
}


int Triangle_Matrix(int* matrix, int raw, int colon){
    return *((int*) matrix + (raw * (raw + 1)) / 2 + colon);
}


