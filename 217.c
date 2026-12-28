
#include <stdio.h>

int main()
{
    int n, nums[100], found = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(nums[i] == nums[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 1)
            break;
    }

    if(found == 1)
        printf("true");
    else
        printf("false");

    return 0;
}
