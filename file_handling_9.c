#include <stdio.h>
int main()
{
    int result = rename("C:\\Users\\student\\Desktop\\data.txt","C:\\Users\\student\\Desktop\\NGP.txt");
    if (result == 0)
    {
        printf("file renamed");
    }
    else
    {
        printf("failed");
    }
}