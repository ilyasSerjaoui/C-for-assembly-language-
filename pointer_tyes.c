#include <stdio.h>

int main(){
    int i;
    char char_array[5] = {'a','b','c','d','e'};
    char int_array[5] = {1, 2, 3, 4, 5};

    char *char_pointer;
    int *int_pointer;

    char_pointer = (char *) int_array;
    int_pointer = (int *) char_array;

    for(i=0; i<5; i++){
        printf("[integer pointer] points to %p, which contains integer '%c'\n", int_pointer, *int_pointer);
        int_pointer = (int *) ((char *) int_pointer + 1);
    }

    for(i=0; i<5; i++){
        printf("[char pointer] points to %p, which contains char %d\n", char_pointer, *char_pointer);
        char_pointer = (char *) ((char *) char_pointer + 1);
    }

}
