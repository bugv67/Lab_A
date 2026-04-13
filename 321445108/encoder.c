#include <stdio.h>

unsigned char password[] = "my_password1";
int debugMode = 1; // 1- on, -1 - off
FILE *infile;
FILE *outfile;

char *encodingKey = "A";
int encodSign = 1; // 1=add, -1=subtract
int keyIndex = 0;  // what letter are we on

// part 2 - encoding
int encode(int c)
{
    // z+2 => 25+2 = 27%26 = 1 = 'a'+1 = c
    // a-2 => 0-2 = -2+26 = 24 = 'a'+24 = c
    int shift = encodingKey[keyIndex] - 'A';
    if (c >= 'a' && c <= 'z')
    {
        keyIndex++;
        int new_ch = (c - 'a' + (encodSign * shift)) % 26; // how much to shift from a
        if (new_ch < 0)
            new_ch += 26;
        c = new_ch + 'a';
    }
    else if (c >= 'A' && c <= 'Z')
    {
        keyIndex++;
        int new_ch = (c - 'A' + (encodSign * shift)) % 26;
        if (new_ch < 0)
            new_ch += 26;
        c = new_ch + 'A';
    }

    if (encodingKey[keyIndex] == '\0')
    {
        keyIndex = 0; // reset to the start of the key
    }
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

// part 1 - main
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
        if (argv[i][0] == '+' && argv[i][1] == 'V') // key
        {
            encodSign = 1;
            encodingKey = &argv[i][2];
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
        if (argv[i][0] == '-' && argv[i][1] == 'i') // -iinput.txt
        {
            infile = fopen(argv[i] + 2, "r");
            if (infile == NULL) // if opening the file faild
            {
                fprintf(stderr, "Error: cannot open input file : %s\n", &argv[i][2]);
                return 1;
            }
        }
        if (argv[i][0] == '-' && argv[i][1] == 'o') // -ooutput.txt
        {
            outfile = fopen(argv[i] + 2, "w");
            if (outfile == NULL)
            {
                fprintf(stderr, "Error: cannot open output file : %s\n", argv[i] + 2);
                return 1;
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

    if (infile != stdin && infile != NULL) // we can only close a file and only if we havvee opened it
        fclose(infile);
    if (outfile != stdout && outfile != NULL)
        fclose(outfile);
    return 0;
}