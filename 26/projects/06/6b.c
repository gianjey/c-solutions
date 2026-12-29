#include <stdio.h>
#include <time.h>

int main(void)
{
    time_t cur = time(NULL);
    struct tm *p;
    char s[5], t[22];

    p = localtime(&cur);
    strftime(s, sizeof(s), "%a,", p);
    strftime(t, sizeof(t), "%b %y  %H:%M", p);
    printf("%s %d %s\n", s, p->tm_mday, t);
    return 0;
}
