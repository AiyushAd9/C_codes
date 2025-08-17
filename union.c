#include <stdio.h>
#include <string.h>

union Data {
    int i;
    float f;
    char str[20];
};

int main() {
    union Data data;

    data.i = 10;
    printf("data.i: %d\n", data.i);

    data.f = 220.5;
    printf("data.f: %.2f\n", data.f);

    strcpy(data.str, "C Programming");
    printf("data.str: %s\n", data.str);

     data.i = 400;
    printf("data.i: %d\n", data.i);

    // Notice that assigning a new value overwrites the previous one
    printf("data.str (after str assignment): %s\n", data.str);

    return 0;
}
