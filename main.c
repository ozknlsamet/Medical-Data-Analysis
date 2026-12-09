#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int main() {

    printf("Bir sifre giriniz (10 karakter siniri var) : ");

    char *a = malloc(11 * sizeof(char));

    scanf("%10s", a);

    for (int i = 0; i < 10; i++) {

        if (tolower(*(a + i)) == 'g') {

            if (tolower(*(a + i + 1)) == 'o') {

                if (tolower(*(a + i + 2)) == 'k') {

                    if (tolower(*(a + i + 3)) == 'c') {

                        if (tolower(*(a + i + 4)) == 'e') {

                            printf("Sifrenizin icerisinde isminizi yazamazsiniz");
                            return 1;
                        }
                    }
                }
            }
        }
    }

    printf("Sifreniz basari ile alindi");

    return 0;
}