#include <limits.h>
#include <stdio.h>

int mx_isdigit(char c);
int mx_isspace(char c);

int mx_atoi(const char *src) {
    int sign = 1;
    long result = 0;

    while (mx_isspace(*src))
        src++;

    if (*src == '+' || *src == '-') {
        if (*src == '-')
	    sign = -1;
	src++;
    }

    while (mx_isdigit(*src)) {
        result = result * 10 + (*src - '0');

	if (sign == 1 && result > INT_MAX)
	    return INT_MAX;
	if (sign == -1 && -result < INT_MIN)
	    return INT_MIN;

	src++;
    }

    return (int)(result * sign);
}
