# YZM1021 – 11. Hafta Pratik: Pointer'lar

**Kural:** Fonksiyonların içinde `arr[i]` gibi köşeli parantezle erişim yok; hepsini pointer ile (`*p`, `p++`, `*(p + i)`) yap.

---

## Bölüm A – Çıktıyı tahmin et (derlemeden önce kağıtta çöz)

### A1
```c
int a = 10, b = 20;
int *p = &a, *q = &b;
*p = *q + 5;
q = p;
*q = *q * 2;
printf("%d %d %d %d\n", a, b, *p, *q);
```

### A2 (değer ile / adres ile gönderme)
```c
void f(int *a, int b) { *a = *a + b; b = b * 3; printf("f: %d %d\n", *a, b); }
void g(int a, int *b) { a = a - 1; *b = a * 2; printf("g: %d %d\n", a, *b); }

int main(void) {
    int x = 4, y = 3;
    f(&x, y);
    printf("x=%d y=%d\n", x, y);
    g(x, &y);
    printf("x=%d y=%d\n", x, y);
    return 0;
}
```

### A3 (pointer aritmetiği)
```c
int arr[5] = {10, 20, 30, 40, 50};
int *p = arr;
printf("%d\n", *p + 1);
printf("%d\n", *(p + 1));
p += 3;
printf("%d\n", *p);
printf("%d\n", *(p - 1));
printf("%d\n", (int)(p - arr));
```

### A4 (`*p++` mı, `(*p)++` mı?)
```c
int arr[3] = {1, 5, 9};
int *p = arr;
int x = *p++;
int y = (*p)++;
int z = *++p;
printf("%d %d %d\n", x, y, z);
printf("%d %d %d\n", arr[0], arr[1], arr[2]);
```

### A5 – Hatayı bul
Bu swap neden hiçbir şeyi değiştirmiyor? Düzelt.
```c
void swap(int *x, int *y) {
    int *temp;
    temp = x;
    x = y;
    y = temp;
}
```

### A6 – Hatayı bul (lab example2'den)
`reverse` fonksiyonunda `size` parametresi var ama döngüde başka bir şey kullanılmış. Ne ve neden sorun?
```c
void reverse(int* src, int* dst, int size) {
    int *ptr1;
    int *ptr2 = dst + size - 1;
    for (ptr1 = src; ptr1 < src + SIZE; ptr1++) { *ptr2 = *ptr1; ptr2--; }
}
```

---

## Bölüm B – Kod yaz

### B1 – Isınma ⭐
- `void kare_al(int *n)` → gelen sayının karesini **aynı değişkene** yazsın.
- `void topla_carp(int a, int b, int *toplam, int *carpim)` → iki sonucu pointer'larla geri döndürsün.
`main`'de ikisini de test et.

### B2 – Büyükten küçüğe sırala ⭐
class/example10'daki gibi `swap` kullanarak, 3 sayıyı **büyükten küçüğe** sıralayan
`void sirala3(int *a, int *b, int *c)` yaz.

### B3 – Toplam ve ortalama ⭐⭐
- `int toplam(const int *arr, int size)`
- `double ortalama(const int *arr, int size)` (içinde `toplam`'ı çağır)
Sadece pointer aritmetiği kullan.

### B4 – Min / Max ⭐⭐
`void minmax(const int *arr, int size, int *min, int *max)`
Diziyi pointer ile gez, en küçük ve en büyüğü `min` / `max` üzerinden döndür.
Bonus: min ve max'ın **index'ini** de döndür (ipucu: `p - arr`).

### B5 – Pozitif / negatif / sıfır ⭐⭐
lab/example1'deki gibi 8 sayıyı pointer'lı döngüyle diziye oku. Sonra
`void say(const int *arr, int size, int *poz, int *neg, int *sifir)` ile üç sayıyı da hesapla ve yazdır.

### B6 – Yerinde ters çevirme ⭐⭐⭐
lab/example2 ikinci bir dizi kullanıyordu. Sen **ikinci dizi kullanmadan** ters çevir:
`void ters_cevir(int *arr, int size)`
İpucu: biri başta biri sonda iki pointer, birbirine yaklaşana kadar swap.

### B7 – String fonksiyonları ⭐⭐⭐ (kütüphane fonksiyonu yok!)
- `int sesli_say(const char *s)` → sesli harf sayısı (a, e, i, o, u)
- `void buyuk_harf(char *s)` → stringi yerinde büyük harfe çevir (ipucu: `'a' - 'A'`)
- `int kac_kez(const char *s, char c)` → `c` karakteri kaç kez geçiyor
Not: `buyuk_harf`'i test ederken `char s[] = "merhaba";` kullan, `char *s = "merhaba";` değil (neden?).

### B8 – Aylar (lab/example3 tarzı) ⭐⭐⭐
```c
const char *aylar[] = {"ocak","subat","mart","nisan","mayis","haziran",
                       "temmuz","agustos","eylul","ekim","kasim","aralik"};
```
1. Kendi `int uzunluk(const char *s)` fonksiyonunu yaz (strlen yok).
2. Her ayın adını, uzunluğunu, **ilk ve son harfini** yazdır.
3. `void en_kisa(const char *liste[], int n, int *index, int *len)` ile en kısa ay adını bul.
4. Bonus: `int ayni_mi(const char *a, const char *b)` → iki string aynıysa 1, değilse 0 (strcmp yok).

### B9 – Bonus: Sola kaydırma ⭐⭐⭐⭐
`void sola_kaydir(int *arr, int size)` → `{1,2,3,4,5}` → `{2,3,4,5,1}`
Sonra bunu `k` kez yapan `void sola_kaydir_k(int *arr, int size, int k)` yaz.
