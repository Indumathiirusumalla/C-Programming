
#include <stdio.h>

int main()
{
    FILE *fp;
    char line[100];

    // Step 1: Write to file
    fp = fopen("data.txt", "w");

    if(fp == NULL)
    {
        perror("File opening failed");
        return 1;
    }

    fprintf(fp, "Learning C Programming\n");
    fclose(fp);

    // Step 2: Append to file
    fp = fopen("data.txt", "a");

    if(fp == NULL)
    {
        perror("File opening failed");
        return 1;
    }

    fputs("Practicing File Handling\n", fp);
    fclose(fp);

    // Step 3: Read from file
    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        perror("File opening failed");
        return 1;
    }

    printf("File Contents:\n");

    while(fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
