#include <stdio.h>
#include <string.h>
int main() {
    char s1[50], s2[50];
    int ch;
    do {
        printf("\n1.Length 2.Copy 3.Concat 4.Compare 5.Reverse 6.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter string: ");
                scanf("%s", s1);
                printf("Length = %lu\n", strlen(s1));
                break;
            case 2:
                printf("Enter string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied = %s\n", s2);
                break;
            case 3:
                printf("Enter 2 strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated = %s\n", s1);
                break;
            case 4:
                printf("Enter 2 strings: ");
                scanf("%s %s", s1, s2);
                if (strcmp(s1, s2) == 0) printf("Equal\n");
                else printf("Not Equal\n");
                break;
            case 5:
                printf("Enter string: ");
                scanf("%s", s1);
                printf("Reversed = %s\n", strrev(s1));
                break;
            case 6:
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 6);

    return 0;
}
