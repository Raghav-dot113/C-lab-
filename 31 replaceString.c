#include<stdio.h>
#include<string.h>

int main() {
    FILE *fp1, *fp2;
    char ch, str[100], oldw[50], neww[50];
    int i = 0, count = 0;

    fp1 = fopen("input.txt", "r");
    fp2 = fopen("output.txt", "w");

    if(fp1 == NULL) {
        printf("File not found");
        return 0;
    }

    printf("Enter word to find: ");
    scanf("%s", oldw);

    printf("Enter new word: ");
    scanf("%s", neww);

    while((ch = fgetc(fp1)) != EOF) {
        str[i++] = ch;
    }

    str[i] = '\0';

    char *pos = str;

    while((pos = strstr(pos, oldw)) != NULL) {
        count++;
        pos += strlen(oldw);
    }

    pos = str;

    while(*pos) {
        if(strstr(pos, oldw) == pos) {
            fputs(neww, fp2);
            pos += strlen(oldw);
        }
        else {
            fputc(*pos, fp2);
            pos++;
        }
    }

    printf("Total appearances = %d", count);

    fclose(fp1);
    fclose(fp2);

    return 0;
}