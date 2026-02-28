#include <stddef.h>

char *mx_strstr(const char *s1, const char *s2);
int mx_strlen(const char *s);

int mx_count_substr(const char *str, const char *sub) {
    if (str == NULL || sub == NULL) {
        return 0;
    }

    int sub_len = mx_strlen(sub);
    if (sub_len == 0) {
        return 0;
    }

    int count = 0;
    const char *temp = str;

    while ((temp = mx_strstr(temp, sub)) != NULL) {
        count++;
	temp += sub_len;
    }

    return count;
}

