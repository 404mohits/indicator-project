#include <stdio.h>

int main() {
    char str[100];       
    char *ptr;         
    int length = 0;      

    
    printf("Enter any string: ");
    
    
    scanf("%[^\n]%*c", str);

    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }

    
    ptr = str;

    
    while (*ptr != '\0') {
        length++;       
        ptr++;          
    }


    printf("The length of a string is: %d\n", length);

    return 0;
}