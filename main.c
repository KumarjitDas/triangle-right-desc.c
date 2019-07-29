#include <stdio.h>

void
TriangleRightDescending(int length)
{
    for (int i = length; i > 0; --i)
    {
        for (int j = 0; j < (length - i); ++j) { printf("  "); }
        for (int k = 0; k < i; ++k) { printf("* "); }
        printf("\n");
    }
}

int
main()
{
    int length;

    printf("Length: ");
    scanf("%d", &length);

    TriangleRightDescending(length);

    return 0;
}
