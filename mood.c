#include <cs50.h>
#include <stdio.h>

void draw(int n);

int main(void)
{
    //height of pyramid
    int height = get_int("height: ");
     draw(height);
}
void draw(int n)
{

    //print pyramid
    for (int i = 1; i <= n; i++)

    //space in pyramid
    for (int j = 0; j < n - i; j++)
    printf("  ");
    {
        //print bricks
        for (int x = 0; x < 1; x++)
        {
        printf("#");
        }
    }
    printf("\n");
}
