#include <stdio.h>

int main() {

    int marks ;

    printf("Enter Your Percentage : ");
    scanf("%d", &marks);

    if ( marks >= 80 ) {
        printf("A Grade");
    } else if ( marks >= 60 ) {
        printf("B Grade");
    } else if ( marks >= 40 ) {
        printf("C Grade");
    } else {
        printf("Fail");
    }
    
    return 0;
} 
