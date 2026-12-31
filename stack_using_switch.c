
#include <stdio.h>

int main()
{
    int stack[100], top = -1;
    int choice, value, i;

    while (1)
    {
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                scanf("%d", &value);

                if (top == 99)
                    printf("Stack Overflow\n");
                else
                {
                    top++;
                    stack[top] = value;
                    printf("Pushed: %d\n", value);
                }
                break;

            case 2:
                if (top == -1)
                    printf("Stack Underflow\n");
                else
                {
                    printf("Popped: %d\n", stack[top]);
                    top--;
                }
                break;

            case 3:
                if (top == -1)
                    printf("Stack Underflow\n");
                else
                    printf("%d\n", stack[top]);
                break;

            case 4:
                if (top == -1)
                    printf("Stack Underflow\n");
                else
                {
                    for (i = top; i >= 0; i--)
                        printf("%d ", stack[i]);
                    printf("\n");
                }
                break;

            case 5:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
 