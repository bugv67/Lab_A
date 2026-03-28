#include <stdio.h>

unsigned char password[] = "my_password1";
int debugMode = 1; // 1- on, 0 - off
FILE *infile;
FILE *outfile;

char *encodingKey = "A";
int encodSign = 1; // 1=add, 0=subtract
int keyIndex = 0;  // what letter are we on

// for later use
int encode(int c)
{
    return c;
}

int checkPassword(char *input) // 1 = true, 0 = false
{
    int i = 0;
    for (; password[i] != '\0'; i++)
    {
        if (input[i] != password[i])
        {
            return 0;
        }
    }
    if (input[i] != '\0')
        return 0; // check if input is longer than password
    return 1;
}

int main(int argc, char **argv)
{
    infile = stdin;
    outfile = stdout;

    // looping args
    for (int i = 1; i < argc; i++)
    {
        if (debugMode)
        {
            fprintf(stderr, "%s\n", argv[i]);
        }
        if (argv[i][0] == '+' && argv[i][1] == 'V')
        {
            encodSign = 1;
            encodingKey = &argv[i][2]; // לוקחים את האותיות שאחרי ה-V
        }
        if (argv[i][0] == '-' && argv[i][1] == 'V')
        {
            encodSign = -1;
            encodingKey = &argv[i][2];
        }
        if (argv[i][0] == '-' && argv[i][1] == 'D' && argv[i][2] == '\0')
        {
            debugMode = 0;
        }
        if (argv[i][0] == '+' && argv[i][1] == 'D')
        {
            if (checkPassword(argv[i] + 2))
            {
                debugMode = 1;
            }
        }
    }

    // looping on terminal--ncoding
    int c;
    while ((c = fgetc(infile)) != EOF)
    {
        c = encode(c);
        fputc(c, outfile);
    }

    return 0;
}