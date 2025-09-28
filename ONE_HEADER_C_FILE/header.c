#include "include.h"
void message(){
    printf("Hello, World!\n");
}

void even_odd(int num){
    if(num % 2 == 0){
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }
}
