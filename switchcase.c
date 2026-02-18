#include <stdio.h>

int main(){
    char ch;
    printf("Enter a character\n");
    scanf("%c",&ch);

    switch(ch){
        case 'a': 
        case 'e': 
        case 'i': 
        case 'o': 
        case 'u':
            printf("%c is vowel\n",ch);
            break;
        default:
        printf("%c is consonant\n",ch);
    }
    return 0;
}