# Locadora de veículos em C++

Projeto da disciplina de Programação II para praticar orientação a objetos. A aplicação de console cadastra clientes e carros, registra aluguéis, processa devoluções e pagamentos e exibe relatórios.

## Executar

Com um compilador g++ no PATH, execute a partir da raiz:

```bash
cd TRAB_PROG2
g++ -std=c++17 *.cpp -o locadora
./locadora
```

No Windows, compile com `g++ -std=c++17 *.cpp -o locadora.exe` e execute `.\locadora.exe` no PowerShell.

O programa já abre com carros e clientes de exemplo. Os dados ficam em memória durante a sessão.

```text
Menu:
1. Cadastrar Cliente
2. Cadastrar Carro
3. Alugar Carro
4. Devolver Carro
5. Pagar Aluguel
6. Relatorios
0. Sair
```

O ponto de entrada é [`main.cpp`](TRAB_PROG2/main.cpp). As regras de operação estão na classe [`Locadora`](TRAB_PROG2/locadora.cpp), e as classes de domínio ficam na mesma pasta.
