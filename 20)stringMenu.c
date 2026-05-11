#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\nMenu");
    printf("\n1. Find Length using strlen()");
    printf("\n2. Concatenate using strcat()");
    printf("\n3. Copy using strcpy()");
    printf("\n4. Compare using strcmp()");
    printf("\n5. Reverse using strrev()");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("Length of first string = %lu", strlen(str1));
            printf("\nLength of second string = %lu", strlen(str2));
            break;

        case 2:
            strcat(str1, str2);
            printf("Concatenated string = %s", str1);
            break;

        case 3:
            strcpy(str1, str2);
            printf("After copying, first string = %s", str1);
            break;

        case 4:
            if(strcmp(str1, str2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        case 5:
            printf("Reverse of first string = %s", strrev(str1));
            printf("\nReverse of second string = %s", strrev(str2));
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
