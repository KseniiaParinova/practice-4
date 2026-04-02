#include <stdio.h>

int my_strlen(char *str) {
    int length = 0;
    while (*str != '\0') {  
        length++;
        str++;  
    }
    return length;
}

int main(void) {
    char str1[] = "Hello";
    char str2[] = "";
    
    printf("length \"%s\": %d\n", str1, my_strlen(str1));  
    printf("length \"%s\": %d\n", str2, my_strlen(str2));  
    
    return 0;
}