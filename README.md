<!-- nome: Jully Kaylane Furtado Soares
matrícula: 20240005395

#Funcionamnto de um estacionamento totativo
- Funciona realizando cobranças de veículos de acordo com o tempo de permanência no local. No sistema o usuário informa a placa, o tipo do veículo e o tempo de permanência. Depois disso o programa calcula automaticamente o valor a ser pago.

#Definição das variáveis
placa - char[7] - guarda a placa do veículo
tipoDoVeiculo - int - guarda a opção do tipo de veículo
veiculoTxt - char* - guarda o nome do veículo
reaisPorHora - int - valor cobrado por hora
tempo - float - tempo de permanência
valorBase - float - valor calculado antes das regras
valorFinal - float - valor final a ser pago

#Regras do negócio
Tipos de veículos:
- carro
- moto
- caminhonete
Tabela de preços
- carro - R$5/h
- moto - R$3/h
- caminhonete - R$*/h
Regras adicionais
- até 1h: cobra apenas o valor mínimo
- acima de 5h: desconto de 10%
- acima de 10h: multa adicional de R$20

#Fluxograma do processo
1. início do programa
2. ler placa do veículo
3. ler o tipo do veículo
4. usar switch-case para:
- definir se é carro, moto ou caminhonete
- definir o valor cobrado por hora
5. ler o tempo de permanência 
6. verificar se:
- o tempo for até 1h: cobrar valor mínimo
- caso não, calcular o valor normalmente
7. verificar
- se o tempo for maior que 5h:
-- aplicar desconto de 10%
- se o tempo for maior que 10h:
-- aplicar multa de R$20
8. mostrar:
- placa
- veículo
- tempo
- valor base
- desconto ou multa
- valor final
9. fim do programa

#Explicação da lógica:
O programa começa pedindo a placa do veículo e o tipo do veícullo. Em seguida utiliza o switch-case para identificar o valor cobrado por hora.
Depois o usuário informa quanto tempo o veículo ficou estacionado no local. O sistema calcula o valor base multiplicando o valor por hora pelo tempo.
O programa verifica as regras mencionadas anteriormente, faz o calculos e então todas as informações são mostradas na tela.

#Como compilar e executar
Compilar - digite o comando no terminal do vscode:
gcc estacionamento.c -o estacionamento
Executar - digite o comando:
estacionamento.exe

#Exemplo de entrada e saída:
Entrada:
Qual a placa do veiculo?
oii7777

qual o tipo do veiculo?
1 - Carro
2 - Moto
3 - Caminhonete
1

Quanto tempo o veiculo permaneceu no estacionamento?
7
Saída:
Placa: oii7777
Tipo de veiculo: Carro
Tempo de permanencia: 7.00
Valor base: 35.00
Desconto: -3.50
Valor final: 31.50 -->