#include <stdio.h>

int main(void) {
    // Değişkenler: yatırım getirisi, risksiz faiz oranı, standart sapma ve sharpe oranı
    double yatirimGetirisi, risksizFaizOrani, standartSapma, sharpeOrani;

    printf(">SHARPE ORANI HESAPLAYICI<\n");

    // Kullanıcıdan verilerin alınması
    printf("Lutfen istenen degerleri yuzde (ornegin, %%15 veya 15) ya da ondalikli (ornegin, 0.15) olarak giriniz :\n");

    printf("Yatirim Getirisi (örn. 15 veya 0.15): ");
    scanf("%lf", &yatirimGetirisi);

    printf("Risksiz Faiz Orani (örn. 5 veya 0.05): ");
    scanf("%lf", &risksizFaizOrani);

    printf("Portfoyun Standart Sapmasi (Risk)(örn. 12 veya 0.12): ");
    scanf("%lf", &standartSapma);

    // Standart sapmanın 0'dan büyük olması gerektiği kontrol ediliyor.
    if (standartSapma == 0.0) {
        printf("\nHata: Standart sapma pozitif bir deger olmalidir. Hesaplama yapilamiyor.\n");
        return 1; // Hata kodu ile programdan çık
    }

    // Sharpe Oranı'nın hesaplanması
    sharpeOrani = (yatirimGetirisi - risksizFaizOrani) / standartSapma;

    // Sonuçların ekrana yazdırılması
    printf("\n--- SONUC ---\n");
    printf("Hesaplanan Sharpe Orani: %.2f\n", sharpeOrani);

    // Sharpe Oranı'nın yorumlanması
    printf("Yorum: ");
    if (sharpeOrani >= 3.0) {
        printf("Mukemmel bir deger.\n");
    } else if (sharpeOrani >= 2.0) {
        printf("Cok iyi bir deger.\n");
    } else if (sharpeOrani >= 1.0) {
        printf("Iyi bir deger.\n");
    } else if (sharpeOrani > 0.0) {
        printf("Pozitif fakat zayif (0 < Sharpe <= 1)\n");
    } else {
        printf("Negatif veya cok dusuk - yeniden degerlendirilmeli\n");
    
    }
    return 0; // Program başarıyla tamamlandı
}
