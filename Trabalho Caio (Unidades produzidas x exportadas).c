#include <stdio.h>

int main() {

// Declaracao das variaveis
    int produzidas; 
    int exportadas;
    int meses;
    int totalproduzidas = 0;
    int totalexportadas = 0;
    int metasatingidas = 0;
    float percentual;
    float meta = 70.0;
    float somapercentual = 0;
    float mediapercentual;

// Solicita e valida a quantidade de meses
    printf("Quantos meses deseja analisar? ");
    if (scanf("%d", &meses) != 1) {
    printf("Digite apenas numeros inteiros.\n");
    return 1;
    }
    while (meses < 1 || meses > 12) {
    printf("Quantidade invalida. Digite novamente: ");
    if (scanf("%d", &meses) != 1) {
    printf("Digite apenas numeros inteiros.\n");
    return 1;
    }
    }

// Repeticao de acordo com a quantidade de meses
    for (int i = 1; i <= meses; i++){
    printf("\nMes %d\n", i);
    printf("Digite a quantidade produzida: ");
    if (scanf("%d", &produzidas) != 1){
    printf("Digite apenas numeros inteiros.\n");
    return 1;
    }

// Validacao da quantidade produzida
    while (produzidas <= 0) {
    printf("Quantidade invalida. Digite novamente: ");
    if (scanf("%d", &produzidas) != 1) {
    printf("Digite apenas numeros inteiros.\n");
    return 1;
    }
    }

    printf("Digite a quantidade exportada: ");
    if (scanf("%d", &exportadas) != 1) {
    printf("Digite apenas numeros inteiros.\n");
    return 1;
    }

// Validacao da quantidade exportada
    while (exportadas < 0 || exportadas > produzidas) {
    printf("Quantidade invalida. Digite novamente: ");
    if (scanf("%d", &exportadas) != 1) {
    printf("Digite apenas numeros inteiros.\n");
    return 1;
    }
    }

// Calculo do percentual de exportação
    percentual = (exportadas * 100.0) / produzidas;

// Acumula a quantidade produzida
    totalproduzidas = totalproduzidas + produzidas;
// Acumula a quantidade exportada
    totalexportadas = totalexportadas + exportadas;
// Acumula o percentual de exportação
    somapercentual = somapercentual + percentual;

// Apresentacao dos resultados
    printf("Unidades produzidas: %d\n", produzidas);
    printf("Unidades exportadas: %d\n", exportadas);
    printf("Percentual de exportacao: %.2f%%\n", percentual);

// Verifica se a meta foi atingida
if (percentual >= meta) {
    printf("Meta atingida.\n");
    metasatingidas++;
    } else {
    printf("Meta nao atingida.\n");
    }
}

// Calculo da media do percentual de exportacao
mediapercentual = somapercentual / meses;

// Apresentacao dos resultados finais
printf("\n--- Relatorio final ---\n");
printf("Total produzido: %d\n", totalproduzidas);
printf("Total exportado: %d\n", totalexportadas);
printf("Media percentual: %.2f%%\n", mediapercentual);
printf("Metas atingidas: %d\n", metasatingidas);
    return 0;
}