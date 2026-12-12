#include <stdio.h>
#include <stdlib.h>

int main()
{
    enum one { mon, tue, wed };
    enum one day = mon;   // ✔ create variable

    switch (day)
    {
        case mon:
            printf("Monday");
            break;

        case tue:
            printf("Tuesday");
            break;

        case wed:
            printf("Wednesday");
            break;

        default:
            printf("Invalid day");
    }

    return 0;
}
