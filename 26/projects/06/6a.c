#include <stdio.h>
#include <time.h>

int main(void)
{
    time_t cur = time(NULL);
    struct tm *p;
    char s[37], t[13];

    p = localtime(&cur);
    strftime(s, sizeof(s), "%A, %B", p);
    strftime(t, sizeof(t), "%Y  %I:%M", p);
    printf("%s %d, %s%c\n", s, p->tm_mday, t, p->tm_hour <= 11 ? 'a' : 'p');
    return 0;
}
