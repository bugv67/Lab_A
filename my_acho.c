#include <stdio.h>

void main(int argc, char **argv)
{
    printf("Starting program \n");
    for (int i = 1; i < argc; i++)
    {
        printf("%s ", argv[i]);
    }
    puts("");
}