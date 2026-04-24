#include <stdio.h>

int main() {
    int a_sayi, b_sayi;
    char islem;

    while (1) { // 1 olduğu sürece döngü devam eder
        printf("\nYapmak istediginiz islemi seciniz (+, -, *, /) veya cikmak icin 'q' basin: ");
        scanf(" %c", &islem);

        if (islem == 'q') {
            printf("Programdan cikiliyor...\n");
            break; 
        }

        printf("Iki sayi giriniz: ");
        scanf("%d %d", &a_sayi, &b_sayi);

        switch (islem) {
            case '+': printf("Sonuc: %d\n", a_sayi + b_sayi); break;
            case '-': printf("Sonuc: %d\n", a_sayi - b_sayi); break;
            case '*': printf("Sonuc: %d\n", a_sayi * b_sayi); break;
            case '/': 
                if (b_sayi != 0) printf("Sonuc: %.2f\n", (float)a_sayi / b_sayi);
                else printf("Hata! Sifira bolunemez.\n");
                break;
            default: printf("Hatali operator!\n");
        }
    }
    return 0;
}