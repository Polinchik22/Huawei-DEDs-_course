#include <stdio.h>
#include <assert.h>


void  Bubble_sort   (int data[], int datas_len, int(*Comparator)(const void* a, const void* b));
int   CompareDown   (const void* a, const void* b);
void  Swap          (int* a, int* b);

void  Printing_data (int data[], int datas_size);
// int   Datas_len     (int data[]);

const int datas_len = 10;


int main() {
    int list[datas_len] = {3, 4, 6, 7};

    Bubble_sort(list, datas_len, CompareDown);
    Printing_data(list, datas_len);
    // assert(list);
    printf("%d", *list);
    printf("%zu", (sizeof(list)/sizeof(list[0])));

}


void Bubble_sort(int   data[],
                 int   datas_len,
                 int (*Comparator)(const void* a, const void* b)) {

    assert(data);

    bool was_changes = true;

    for (int n = datas_len; (n > 0) && was_changes; n--) {
        was_changes = false;

        for (int i = 0; i < n-1; i++) {
            if (Comparator((void*)(data + i), (void*)(data + i + 1)) > 0) {

                was_changes = true;
                Swap(&data[i], &data[i+1]);

            }
        }
    }
}


void Swap(int* a, int* b) {
    assert(a);
    assert(b);

    int temp = *a;
    *a = *b;
    *b = temp;
}


int CompareDown(const void* value_a, const void* value_b) {
    const int a = *(const int*) value_a;
    const int b = *(const int*) value_b;
    return b-a;
}


// int Datas_len(int data[]) {
//     if (!sizeof(data)) {
//         return 0;
//     }
//
//     return (sizeof(data[])/sizeof(data[0]));
// }


void Printing_data(int data[], int datas_len) {
    assert(data);

    for (int i = 0; i < datas_len; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
}
