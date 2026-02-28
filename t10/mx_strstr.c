#include <stddef.h>

char *mx_strchr(const char *s, int c);
int mx_strlen(const char *s);
int mx_strncmp(const char *s1, const char *s2, int n);

char *mx_strstr(const char *s1, const char *s2) {
    int len2 = mx_strlen(s2);

    if (len2 == 0) {
        return (char *)s1;
    }

    while (*s1) {
        s1 = mx_strchr(s1, s2[0]);

	if (s1 == NULL) {
            return NULL;
	}

	if (mx_strncmp(s1, s2, len2) == 0) {
            return (char *)s1;
	}

	s1++;
    }

    return NULL;
}
