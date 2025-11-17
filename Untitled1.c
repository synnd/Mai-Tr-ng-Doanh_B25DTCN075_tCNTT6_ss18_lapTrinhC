#include <stdio.h>

int main() {
    int a = 10;     
    int *p = &a;    
    printf ("Cach 1:\n");
    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (dung &a): %p\n", &a);
    printf ("Cach 2:\n");
    printf("Gia tri cua a (dung con tro *p): %d\n", *p);
    printf("Dia chi cua a (dung con tro p): %p\n", p);

    return 0;
}

