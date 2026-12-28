
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], t[100];

    printf("Enter string s: ");
    scanf("%s", s);

    printf("Enter string t: ");
    scanf("%s", t);

    int i = 0, j = 0;

    while(s[i] != '\0' && t[j] != '\0')
    {
        if(s[i] == t[j])
        {
            i++;
        }
        j++;
    }

    if(s[i] == '\0')
        printf("true");
    else
        printf("false");

    return 0;
}
