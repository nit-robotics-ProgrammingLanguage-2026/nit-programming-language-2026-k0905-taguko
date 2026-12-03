#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len;
    int i;
    char temp;

    scanf("%s", str);
    len = strlen(str);

    char *left = str;
    char *right = str + len - 1;
    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
    /*for (i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }*/

    printf("%s", str);
    return 0;
}
