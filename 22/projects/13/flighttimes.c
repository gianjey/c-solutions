#include <stdio.h>
#include <stdlib.h>
#include "readline.h"

#define MAX_TIMES 100
#define MAX_LEN 255

int main(void)
{
    FILE *fp;
    char line[MAX_LEN];
    int i, hour, min, flights, user_time, dep_hr, dep_min, arr_hr, arr_min,
        closest, departures[MAX_TIMES], arrivals[MAX_TIMES];

    if ((fp = fopen("flights.dat", "r")) == NULL)
    {
        fprintf(stderr, "Error: flights.dat cannot be read\n");
        exit(EXIT_FAILURE);
    }

    i = 0;
    while ((read_line(line, MAX_LEN, fp)) != 0)
    {
        sscanf(line, "%d:%d %d:%d", &dep_hr, &dep_min, &arr_hr, &arr_min);
        departures[i] = (dep_hr * 60) + dep_min;
        arrivals[i] = (arr_hr * 60) + arr_min;
        i++;
        if (i == MAX_TIMES)
        {
            fprintf(stderr, "Error: flights.dat too long, using first %d"
                    " listings\n", MAX_TIMES);
            break;
        }
    }
    flights = i;

    if (flights == 0)
    {
        fprintf(stderr, "Error: flights.dat contains no flights\n");
        exit(EXIT_FAILURE);
    }

    printf("Enter departure time in 24-hour format (HH:mm): ");
    scanf("%d :%d", &hour, &min);
    user_time = (60 * hour) + min;
 
    closest = 0;
    for (i = 1; i < flights; i++)
    {
        if ((abs(user_time - departures[i])) <
            (abs(user_time - departures[closest])))
        {
            closest = i;
        }
    }

    printf("Closest departure time: %.2d:%.2d, arriving at %.2d:%.2d\n",
           departures[closest] / 60, departures[closest] % 60,
           arrivals[closest] / 60, arrivals[closest] % 60);
    fclose(fp);

    exit(EXIT_SUCCESS);
}
