#include <stdio.h>

int main(void){
    
    char placa[7];
    printf("Qual a placa do veiculo?\n");
    scanf("%s", placa);
    
    int tipoDoVeiculo;
    char *veiculoTxt;
    int reaisPorHora;
    printf("qual o tipo do veiculo?\n\t1 - Carro\n\t2 - Moto\n\t3 - Caminhonete\n");
    scanf("%d", &tipoDoVeiculo);

    switch (tipoDoVeiculo)
    {
    case 1:
        veiculoTxt = "Carro";
        reaisPorHora = 5;
        break;

    case 2:
        veiculoTxt = "Moto";
        reaisPorHora = 3;
        break;

    case 3:
        veiculoTxt = "Caminhonete";
        reaisPorHora = 8;
        break;

    default:
        break;
    }

    float tempo;
    printf("Quanto tempo o veiculo permaneceu no estacionamento?\n");
    scanf("%f", &tempo);

    float valorBase;
    float valorFinal;
    if (tempo <= 1){
        valorBase = reaisPorHora;
        valorFinal = reaisPorHora;
    } else if (tempo > 5 && tempo < 10){
        valorBase = (reaisPorHora * tempo);
        valorFinal = valorBase - (valorBase * 0.1);
    } else if (tempo > 10){
        valorBase = reaisPorHora * tempo;
        valorFinal = valorBase + 20;
    } else {
        valorBase = reaisPorHora * tempo;
        valorFinal = valorBase;
    }

    printf("Placa: %s\n", placa);
    printf("Tipo de veiculo: %s\n", veiculoTxt);
    printf("Tempo de permanencia: %.2f\n", tempo);
    printf("Valor base: %.2f\n", valorBase);
    
    if (valorFinal - valorBase < 0){
        printf("Desconto: %.2f\n", (valorFinal - valorBase));
    } else {
        printf("Multa: %.2f\n", (valorFinal - valorBase));
    }

    printf("Valor final: %.2f\n", valorFinal);

    return 0;
}