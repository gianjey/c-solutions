#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int month, day, year;
    char extra;
    const char* MONTHS[12] = {"January", "February", "March", "April", 
                              "May", "June", "July", "August", "September", 
                              "October", "November", "December"};

    if (argc != 2)
    {
        fprintf(stderr, "USAGE: %s date; where date is in the form mm-dd-yyyy"
                " or as mm/dd/yyyy\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    if ((sscanf(argv[1], "%d-%d-%d%c", &month, &day, &year, &extra) != 3 &&
         sscanf(argv[1], "%d/%d/%d%c", &month, &day, &year, &extra) != 3) ||
        month < 1 || month > 12 || day < 1 || day > 31)
    {
        fprintf(stderr, "Error: %s is not a date in the form mm-dd-yyyy or"
                " mm/dd/yyyy\n", argv[1]);
        exit(EXIT_FAILURE);
    }
    printf("%s %d, %d\n", MONTHS[month-1], day, year);

    exit(EXIT_SUCCESS);
}
