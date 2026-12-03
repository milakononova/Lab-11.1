#include <stdio.h>

bool Search(const char* fname)
{
    FILE* f = nullptr;

    if (fopen_s(&f, fname, "r") != 0 || f == nullptr)
        return false;

    int prev = EOF;
    int ch;

    while ((ch = fgetc(f)) != EOF)
    {
        if ((prev == 'a' && ch == 'a') ||
            (prev == 'b' && ch == 'b') ||
            (prev == 'c' && ch == 'c'))
        {
            fclose(f);
            return true;
        }

        prev = ch;
    }

    fclose(f);
    return false;
}

int main()
{
    char fname[100];

    printf("Enter file name: ");

    if (scanf_s("%99s", fname, 100u) != 1)
        return 1;

    if (Search(fname))
        printf("Pair found\n");
    else
        printf("Pair not found\n");

    return 0;
}