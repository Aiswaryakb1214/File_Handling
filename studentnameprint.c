//question is to there will be a existing file with list of students names which is fixed and we need to copy that names to another file while the user input that names only,then print "selected students",otherwise print "invalid student name" using file handling
#include<stdio.h>
#include<string.h>

int main()
{
    FILE *fp, *select;
    char name[20][30], file_name[30];
    int n, i, f;

    fp = fopen("student_names.txt", "r");
    if (fp == NULL)
    {
        printf("error\n");
        return 1;
    }

    printf("no of students: ");
    scanf("%d", &n);

    select = fopen("selected_students.txt", "a");
    if (select == NULL)
    {
        printf("error\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        f = 0;
        printf("Enter the student's name: ");
        scanf("%s", name[i]);

        rewind(fp); // move file pointer to beginning for search

        while (fgets(file_name, sizeof(file_name), fp) != NULL)
        {
            file_name[strcspn(file_name, "\n")] = 0; // remove newline

            if (strcmp(file_name, name[i]) == 0)
            {
                fprintf(select, "%s\n", name[i]);
                f = 1;
                break;
            }
        }

        if (f == 0)
        {
            printf("Invalid student name\n");
        }
    }

    fclose(fp);
    fclose(select);

    // Display selected students
    printf("\nSelected students:\n");
    select = fopen("selected_students.txt", "r");
    if (select != NULL)
    {
        while (fgets(file_name, sizeof(file_name), select) != NULL)
        {
            printf("%s", file_name);
        }
        fclose(select);
    }

    return 0;
}

