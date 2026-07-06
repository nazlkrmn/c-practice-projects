
[cite_start]#include <stdio.h>   // Standart giriş/çıkış fonksiyonları için [cite: 7, 9, 13, 22, 24, 25]
[cite_start]#include <stdlib.h>  // rand() ve srand() fonksiyonları için [cite: 16]
#include <time.h>    // Rastgele sayı üreteci için zaman tabanlı tohumlama için
[cite_start]#include <string.h>  // Karakter dizisi işlemleri için (strlen, strcmp) [cite: 15]
#include <ctype.h>   // Karakter doğrulama (toupper) için

[cite_start]// Renkleri tanımla [cite: 5, 6]
const char COLORS[] = {'R', 'G', 'B', 'Y', 'P', 'O'};
const int NUM_COLORS = sizeof(COLORS) / sizeof(COLORS[0]); // Mevcut renk sayısı

// Fonksiyon prototipleri
void generateSecretCode(char *code, int length);
int isValidGuess(const char *guess, int length);
void evaluateGuess(const char *secret, const char *guess, int length, int *correct_pos, int *wrong_pos);

int main() {
    // Rastgele sayı üreteci için tohumlama
    srand(time(NULL));

    char secretCode[5]; [cite_start]// Bilgisayarın tuttuğu 4 renkli kod, +1 null sonlandırma karakteri için [cite: 8, 15]
    char playerGuess[5]; [cite_start]// Oyuncunun tahmini, +1 null sonlandırma karakteri için [cite: 9]
    int maxAttempts; [cite_start]// Oyuncunun tahmin hakkı [cite: 7]
    char revealSecret; [cite_start]// Gizli kodu gösterme seçeneği [cite: 22]

    [cite_start]printf("Renkler: R = Red, G = Green, B = Blue, Y = Yellow, P = Purple, O = Orange\n"); [cite: 21]

    [cite_start]// Bilgisayarın tuttuğu renkleri gösterme seçeneği [cite: 22]
    [cite_start]printf("Programın doğru çalışmasını kontrol etmek için bilgisayarın tuttuğu renkleri görmek istiyor musunuz? (E/H): "); [cite: 22]
    scanf(" %c", &revealSecret);
    revealSecret = toupper(revealSecret); // Büyük harfe çevir

    // Gizli kodu oluştur
    generateSecretCode(secretCode, 4);

    [cite_start]if (revealSecret == 'E') { [cite: 22]
        [cite_start]printf("Bilgisayarın tuttuğu renkler: %s\n", secretCode); [cite: 23]
    }

    [cite_start]// Tahmin hakkı sayısını al [cite: 7, 24]
    [cite_start]printf("Oyuncunun tahmin hakkı sayısını veriniz: "); [cite: 24]
    scanf("%d", &maxAttempts);

    [cite_start]printf("Tahmin yapabilirsiniz:\n"); [cite: 25]

    for (int attempt = 1; attempt <= maxAttempts; attempt++) {
        int correctPositions = 0;
        int wrongPositions = 0;
        int valid_input = 0;

        while (!valid_input) {
            [cite_start]printf("Tahmin %d: ", attempt); [cite: 26, 28, 30, 32, 33, 35, 37, 39]
            scanf("%s", playerGuess);

            [cite_start]// Giriş uzunluğunu kontrol et (4 karakter olmalı) [cite: 29]
            if (strlen(playerGuess) != 4) {
                [cite_start]printf("Yanlış giriş. 4 renk seçiniz. Tekrar deneyin.\n"); [cite: 29]
                continue; // Döngüyü yeniden başlat
            }

            [cite_start]// Girişteki karakterlerin geçerli renkler olup olmadığını kontrol et [cite: 31]
            if (!isValidGuess(playerGuess, 4)) {
                [cite_start]printf("Yanlış giriş. Mevcut renkleri kullanınız. Tekrar deneyin.\n"); [cite: 31]
                continue; // Döngüyü yeniden başlat
            }
            valid_input = 1; // Geçerli giriş yapıldı
        }
        
        [cite_start]// Tahmini değerlendir [cite: 10]
        evaluateGuess(secretCode, playerGuess, 4, &correctPositions, &wrongPositions);

        [cite_start]if (correctPositions == 4) { // Tüm renkler ve konumlar doğruysa [cite: 40]
            [cite_start]printf("4 rengin yeri doğru\n"); [cite: 40]
            [cite_start]printf("Bilgisayarın tuttuğu renkler: %s\n", secretCode); [cite: 41]
            [cite_start]printf("Oyuncu kazandı.\n"); [cite: 41]
            return 0; // Oyunu bitir
        } else {
            if (correctPositions > 0 && wrongPositions > 0) {
                [cite_start]printf("%d rengin yeri doğru, %d rengin yeri yanlış\n", correctPositions, wrongPositions); [cite: 38]
            } else if (correctPositions > 0) {
                [cite_start]printf("%d rengin yeri doğru\n", correctPositions); [cite: 34, 36]
            } else if (wrongPositions > 0) {
                [cite_start]printf("%d rengin yeri yanlış\n", wrongPositions); [cite: 27]
            } else {
                [cite_start]printf("Doğru tahmin yok.\n"); [cite: 32]
            }
        }
    }

    // Tahmin hakları bittiyse ve oyuncu kazanmadıysa
    printf("Tahmin hakkınız bitti. Oyuncu kaybetti.\n");
    printf("Bilgisayarın tuttuğu renkler: %s\n", secretCode);

    return 0;
}

[cite_start]// Rastgele gizli kod oluşturur [cite: 8, 16, 17]
void generateSecretCode(char *code, int length) {
    for (int i = 0; i < length; i++) {
        [cite_start]code[i] = COLORS[rand() % NUM_COLORS]; [cite: 17]
    }
    code[length] = '\0'; [cite_start]// Karakter dizisini sonlandır [cite: 15]
}

[cite_start]// Tahmin girişinin geçerli olup olmadığını kontrol eder (uzunluk ve geçerli renkler) [cite: 29, 31]
int isValidGuess(const char *guess, int length) {
    for (int i = 0; i < length; i++) {
        char upperChar = toupper(guess[i]);
        int found = 0;
        for (int j = 0; j < NUM_COLORS; j++) {
            if (upperChar == COLORS[j]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            return 0; // Geçersiz renk bulundu
        }
    }
    return 1; // Tüm renkler geçerli
}

[cite_start]// Tahmini değerlendirir ve doğru/yanlış yerdeki doğru renkleri hesaplar [cite: 10]
void evaluateGuess(const char *secret, const char *guess, int length, int *correct_pos, int *wrong_pos) {
    *correct_pos = 0;
    *wrong_pos = 0;

    // Geçici olarak gizli kodun ve tahminin bir kopyasını oluştur (işaretlenmiş taşları izlemek için)
    char tempSecret[5];
    char tempGuess[5];
    strcpy(tempSecret, secret);
    strcpy(tempGuess, guess);

    [cite_start]// İlk olarak doğru yerdeki doğru renkleri bul [cite: 34, 36, 40]
    for (int i = 0; i < length; i++) {
        if (toupper(tempGuess[i]) == tempSecret[i]) {
            (*correct_pos)++;
            tempSecret[i] = '-'; // İşaretle, bir daha sayılmasın
            tempGuess[i] = '-';  // İşaretle, bir daha sayılmasın
        }
    }

    [cite_start]// Sonra yanlış yerdeki doğru renkleri bul [cite: 27, 38]
    for (int i = 0; i < length; i++) {
        if (tempGuess[i] == '-') continue; // Zaten doğru yerdeki olarak işaretlenmişse atla

        for (int j = 0; j < length; j++) {
            if (tempSecret[j] == '-') continue; // Zaten doğru yerdeki olarak işaretlenmişse atla

            if (toupper(tempGuess[i]) == tempSecret[j]) {
                (*wrong_pos)++;
                tempSecret[j] = '-'; // İşaretle, bir daha sayılmasın
                break; // Bu tahmindeki rengi bir kez say
            }
        }
    }
}
```