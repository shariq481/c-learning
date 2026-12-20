#include <stdio.h>

int main() {
    FILE *fp1, *fp2, *fp3;
    int ch; // Use int instead of char to safely store EOF

    // Open the two source files in read mode and the destination file in write mode
    fp1 = fopen("file1.txt", "r");
    fp2 = fopen("file2.txt", "r");
    fp3 = fopen("file3.txt", "w");

    // Check if any of the files failed to open
    if (fp1 == NULL) {
        printf("Error: unable to open file\n");
        return 1;
    }

    // Copy contents of file1.txt into file3.txt character by character
    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp3);
    }

    // Copy contents of file2.txt into file3.txt character by character
    while ((ch = fgetc(fp2)) != EOF) {
        fputc(ch, fp3);
    }

    printf("Merging files successful\n");

    // Close all open files
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}