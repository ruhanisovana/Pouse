#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers[] = {100, 200, 300, 400, 500, 600};

    int n = get_int("number: ");
    for (int i = 0; i < 6; i++)
    {
        if (numbers[i] == n)
        {
            printf("got it\n");
            return 0;
        }
    }
    printf("alien\n");
}
