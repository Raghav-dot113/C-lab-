#include<stdio.h>
#include<string.h>

int main() {
    char str[100], sub[50];
    int i, j, count = 0, len1, len2, flag;

    printf("Enter main string: ");
    gets(str);

    printf("Enter substring: ");
    gets(sub);

    len1 = strlen(str);
    len2 = strlen(sub);

    for(i = 0; i <= len1 - len2; i++) {
        flag = 1;

        for(j = 0; j < len2; j++) {
            if(str[i + j] != sub[j]) {
                flag = 0;
                break;
            }
        }

        if(flag == 1)
            count++;
    }

    printf("Total appearances = %d", count);

    return 0;
}