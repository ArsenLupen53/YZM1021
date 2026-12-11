#include <stdio.h>

int uzunluk(const char *s)
{
    const char *p = s;
    while (*p != '\0')
        p++;
    return (p - s);
}

void en_kisa(const char *liste[], int n, int *index, int *len)
{
    int i, current;
    *index = 0;
    *len = uzunluk(liste[0]);
    for (i = 1; i < n; i++)
    {
        current = uzunluk(liste[i]);
        if (current < *len)
        {
            *index = i;
            *len = current;
        }
    }
}

int ayni_mi(const char *a, const char *b)
{
    int i = 0;
    while (a[i] != '\0' && a[i] == b[i])
        i++;
    return (a[i] == b[i]);
}

int main()
{
    const char *aylar[] = {"ocak","subat","mart","nisan","mayis","haziran",
                           "temmuz","agustos","eylul","ekim","kasim","aralik"};
    int n = (int)(sizeof(aylar) / sizeof(aylar[0]));
    int i, index, len;

    for (i = 0; i < n; i++)
    {
        printf("%s %d %c %c\n", aylar[i], uzunluk(aylar[i]),
               *aylar[i], *(aylar[i] + uzunluk(aylar[i]) - 1));
    }

    en_kisa(aylar, n, &index, &len);
    printf("Min=%s Index=%d Len=%d\n", aylar[index], index, len);

    printf("%d\n", ayni_mi(aylar[0], aylar[3]));

    return 0;
}