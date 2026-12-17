# 🚀 Desafios Básicos — Formação de IoT (Linguagem C)

![C](https://img.shields.io/badge/c-%2300599C.svg?style=for-the-badge&logo=c&logoColor=white)
![DIO](https://img.shields.io/badge/DIO-Digital_Innovation_One-E91E63?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Concluído-success?style=for-the-badge)

Este repositório reúne as soluções dos **Desafios Básicos de Lógica de Programação em C** desenvolvidos durante a **Formação de IoT** da plataforma Digital Innovation One (DIO).

---

## 📋 Lista de Desafios

| # | Desafio | Conceitos Principais |
|---|---|---|
| 01 | 📊 Cálculo de Média Aritmética | Entrada/saída (`scanf`/`printf`), variáveis `float` e operadores aritméticos |
| 02 | 🎁 Gratificação e Imposto de Salário | Constantes (`#define`), porcentagem e formatação decimal |
| 03 | 🕷️ Preço Final de Bonecos de Ação | Cálculo de lucro, impostos e soma de custos |
| 04 | 🍎 Comparação de Preços na Feira | Estruturas condicionais (`if`, `else if`, `else`) |
| 05 | 🧸 Ordenação Decrescente de Preços | Troca de valores com variável auxiliar (`temp`) e condicionais |
| 06 | 🧮 Calculadora Básica (4 Operações) | Estrutura `switch/case`, validação de entrada e divisão por zero |

---

## 🔍 Detalhamento dos Desafios

### 1️⃣ Média Aritmética (Professor Alberto Ainstem)
- **Descrição:** Programa que lê três valores e calcula a média aritmética para ajudar o professor Alberto a fechar as notas dos alunos.
- **Entrada:** 3 valores (notas).
- **Saída:** `Media = X.XX`
- **Exemplo:**
  | Entrada | Saída |
  | :---: | :---: |
  | `3 3 3` | `Media = 3.00` |
  | `10 15 5` | `Media = 10.00` |
  | `3 7 2` | `Media = 4.00` |

---

### 2️⃣ Cálculo de Salário com Gratificação e Imposto
- **Descrição:** Calcula o salário final de um funcionário considerando uma gratificação natalina de **5%** e um imposto de **7%** sobre o salário base.
- **Entrada:** Salário base do funcionário.
- **Saída:** `Salario final: X.XX`
- **Exemplo:**
  | Entrada | Saída |
  | :---: | :---: |
  | `1000` | `Salario final: 980.00` |
  | `2500` | `Salario final: 2450.00` |
  | `3250` | `Salario final: 3185.00` |

---

### 3️⃣ Preço Final dos Bonecos de Ação
- **Descrição:** Calcula o lucro do distribuidor, o valor dos impostos e o preço final ao consumidor com base no preço de fábrica e nos percentuais informados.
- **Entrada:** Preço de fábrica, percentual do distribuidor e percentual de impostos.
- **Saída:** Lucro, impostos e preço final em reais (`R$`).
- **Exemplo:**
  | Entrada | Saída |
  | :---: | :--- |
  | `500 25 10` | `Lucro: R$ 125.00` / `Impostos: R$ 50.00` / `Preco final: R$ 675.00` |
  | `650 35 5` | `Lucro: R$ 227.50` / `Impostos: R$ 32.50` / `Preco final: R$ 910.00` |
  | `250 50 5` | `Lucro: R$ 125.00` / `Impostos: R$ 12.50` / `Preco final: R$ 387.50` |

---

### 4️⃣ Comparação de Preços na Feira (Dona Cleide)
- **Descrição:** Auxilia Dona Cleide a decidir entre comprar as frutas **A e B** ou apenas a fruta **C**, informando se a soma `A + B` é maior, menor ou igual a `C`.
- **Entrada:** 3 valores inteiros (`A`, `B`, `C`).
- **Saída:** Mensagem indicando a comparação entre `A + B` e `C`.
- **Exemplo:**
  | Entrada | Saída |
  | :---: | :---: |
  | `10 20 30` | `A + B é igual a C` |
  | `20 40 25` | `A + B é maior que C` |
  | `15 20 45` | `A + B é menor que C` |

---

### 5️⃣ Ordenação Decrescente de Preços (Angelita)
- **Descrição:** Recebe o preço de três brinquedos e os exibe em ordem decrescente, mantendo o menor valor por último.
- **Entrada:** 3 valores inteiros.
- **Saída:** Os três valores ordenados do maior para o menor (`a, b, c`).
- **Exemplo:**
  | Entrada | Saída |
  | :---: | :---: |
  | `10 20 30` | `30, 20, 10` |
  | `45 15 22` | `45, 22, 15` |
  | `75 102 99` | `102, 99, 75` |

---

### 6️⃣ Calculadora Básica (4 Operações)
- **Descrição:** Calculadora que recebe o código da operação desejada e dois valores numéricos, exibindo o resultado com duas casas decimais (incluindo tratamento de divisão por zero).
- **Operações disponíveis:**
  - `1` — Multiplicação
  - `2` — Soma
  - `3` — Subtração
  - `4` — Divisão
- **Exemplo:**
  | Entrada | Saída |
  | :---: | :---: |
  | `2` / `4 2` | `Soma = 6.00` |
  | `4` / `8 2` | `Divisao = 4.00` |
  | `1` / `2 8` | `Multiplicacao = 16.00` |
  | `3` / `50 20` | `Subtracao = 30.00` |

---

## 🛠️ Como Compilar e Executar

Certifique-se de ter um compilador C instalado (como o **GCC**). No terminal, execute:

```bash
# Compilar o arquivo
gcc nome_do_arquivo.c -o programa

# Executar o programa
./programa
