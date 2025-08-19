#include <stdio.h>

int main() {
    FILE *fp;
    char name[20];
    int age;

    // Writing data
    fp = fopen("student.txt", "a");
    printf("Enter name and age: ");
    scanf("%s %d", name, &age);
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);

    // Reading data
    fp = fopen("student.txt", "r");
    char line[100];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);

    return 0;
}
