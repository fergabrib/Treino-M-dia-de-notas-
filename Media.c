#include <stdio.h>

int main() {
    // Notas do primeiro trimestre
    float Resultado1nota1, Resultado1nota2, Resultado1nota3;
    // Notas do segundo trimestre
    float Resultado2nota1, Resultado2nota2, Resultado2nota3;
    // Notas do terceiro trimestre
    float Resultado3nota1, Resultado3nota2, Resultado3nota3;

    // Médias
    float Media1, Media2, Media3, Final;

    // =================== Primeiro Trimestre ===================
    printf("Digite a nota 1 do primeiro trimestre:\n");
    scanf("%f", &Resultado1nota1);

    printf("Digite a nota 2 do primeiro trimestre:\n");
    scanf("%f", &Resultado1nota2);

    printf("Digite a nota 3 do primeiro trimestre:\n");
    scanf("%f", &Resultado1nota3);

    Media1 = (Resultado1nota1 + Resultado1nota2 + Resultado1nota3) / 3.0;

    // =================== Segundo Trimestre ===================
    printf("\nDigite a nota 1 do segundo trimestre:\n");
    scanf("%f", &Resultado2nota1);

    printf("Digite a nota 2 do segundo trimestre:\n");
    scanf("%f", &Resultado2nota2);

    printf("Digite a nota 3 do segundo trimestre:\n");
    scanf("%f", &Resultado2nota3);

    Media2 = (Resultado2nota1 + Resultado2nota2 + Resultado2nota3) / 3.0;

    // =================== Terceiro Trimestre ===================
    printf("\nDigite a nota 1 do terceiro trimestre:\n");
    scanf("%f", &Resultado3nota1);

    printf("Digite a nota 2 do terceiro trimestre:\n");
    scanf("%f", &Resultado3nota2);

    printf("Digite a nota 3 do terceiro trimestre:\n");
    scanf("%f", &Resultado3nota3);

    Media3 = (Resultado3nota1 + Resultado3nota2 + Resultado3nota3) / 3.0;

    // =================== Média Final ===================
    Final = (Media1 + Media2 + Media3) / 3.0;

    // =================== Resultados ===================
    printf("\n------ RESULTADOS ------\n");
    printf("Média do 1º trimestre: %.2f\n", Media1);
    printf("Média do 2º trimestre: %.2f\n", Media2);
    printf("Média do 3º trimestre: %.2f\n", Media3);
    printf("Média final: %.2f\n", Final);

    if (Final >= 7.0) {
        printf("\nParabéns! Você passou de ano!\n");
    } else {
        printf("\nInfelizmente, você foi reprovado.\n");
    }

    return 0;
}