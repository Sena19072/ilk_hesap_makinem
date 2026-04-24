#include <stdio.h>

int main()
{
    int a_sayi, b_sayi;
    char islem;

    printf("yapmak istediginiz islemi seciniz (+,-,*,/): ");
    // Baştaki boşluk karakteri çok önemli!
    scanf(" %c", &islem); 

    printf("iki sayi giriniz: ");
    // Eğer burada takılıyorsa, sayıları '5 10' şeklinde aralarında boşlukla girip Enter'a basmalısın
    scanf("%d %d", &a_sayi, &b_sayi);

    switch (islem)
    {
    case '+':
        printf("sonuc: %d\n", a_sayi + b_sayi);
        break;
    case '-':
        printf("sonuc: %d\n", a_sayi - b_sayi);
        break;
    case '*':
        printf("sonuc: %d\n", a_sayi * b_sayi);
        break;
    case '/':
        if (b_sayi != 0) {
            printf("sonuc: %.2f\n", (float)a_sayi / b_sayi);
        } else {
            printf("Hata! Sifira bolunemez.\n");
        }
        break;
    default:
        printf("Hatali operator!\n");
    }

    return 0;
}