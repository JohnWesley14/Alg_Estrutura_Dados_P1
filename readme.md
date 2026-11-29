# 🏛️ Universidade Federal do Maranhão (UFMA)

| Informação | Detalhe |
| :--- | :--- |
| **Curso** | Bacharelado Interdisciplinar em Ciência e Tecnologia (BICT) |
| **Disciplina** | Algoritmos e Estruturas de Dados |
| **Autores** | John Wesley Rabelo Vaz e Ivaldo |
| **Linguagem** | C |

---

# 🕹️ Arcade High Scores — Tipo Abstrato de Dados (TAD)

## 📝 Contexto do Projeto

O projeto consiste em um sistema de gerenciamento de pontuações (*High Scores*) de uma máquina de Arcade. Cada pontuação representa o recorde alcançado por um jogador, sendo armazenada e organizada em um ranking.

Inicialmente desenvolvido como um CRUD utilizando um vetor unidimensional, o projeto passou por uma reformulação estrutural com o objetivo de aplicar os conceitos de **Tipo Abstrato de Dados (TAD)** estudados na disciplina de Algoritmos e Estruturas de Dados.

A nova implementação busca separar a manipulação dos dados da interação com o usuário, tornando o sistema mais modular, organizado e reutilizável.

---

## 🎯 Objetivo da Transformação

O principal objetivo desta etapa foi transformar a implementação original em um TAD, utilizando recursos da linguagem C para estabelecer uma separação entre a interface do programa e sua estrutura interna de armazenamento.

As principais mudanças foram:

- **Encapsulamento:** a representação interna do ranking passou a ficar protegida, evitando o acesso direto aos seus atributos pelas demais partes do programa.
- **Modularização:** o código foi dividido em arquivos com responsabilidades específicas.
- **Alocação dinâmica:** utilização de ponteiros e funções como `malloc()` e `free()` para gerenciar a memória utilizada pelo ranking.
- **Abstração:** as operações de manipulação dos dados passaram a ser disponibilizadas por meio de funções próprias do TAD.
- **Separação de responsabilidades:** a interação com o usuário permanece no programa principal, enquanto a lógica de manipulação dos dados fica concentrada na implementação do TAD.

---

## ⚙️ Organização dos Arquivos

O projeto está organizado em três arquivos principais:

### 1. `main.c` — Programa Principal

Responsável pela interface de interação com o usuário.

Suas responsabilidades incluem:

- Apresentação e controle do menu.
- Recebimento das entradas do usuário.
- Chamada das operações disponibilizadas pelo TAD.
- Exibição dos resultados e mensagens correspondentes.

O programa principal não precisa conhecer os detalhes internos de armazenamento ou os algoritmos utilizados nas operações.

### 2. `ranking.h` — Interface do TAD

Responsável por definir a interface pública do Tipo Abstrato de Dados.

Contém as declarações das operações disponíveis, permitindo que o programa principal utilize o ranking sem precisar conhecer sua implementação interna.

### 3. `ranking.c` — Implementação do TAD

Responsável pela implementação da estrutura interna e dos algoritmos de manipulação dos dados.

Suas responsabilidades incluem:

- Definição da estrutura `Ranking`.
- Gerenciamento da memória dinâmica.
- Inicialização e destruição da estrutura.
- Implementação das operações CRUD.
- Verificação dos limites e condições de utilização.
- Ordenação das pontuações.

---

## 📚 Operações Disponibilizadas

O TAD mantém as funcionalidades fundamentais do CRUD original e organiza suas operações por meio de funções específicas.

| Operação | Descrição |
| :--- | :--- |
| **Create** | Inserção de novas pontuações no ranking. |
| **Read** | Busca por pontuação e consulta por posição. |
| **Update** | Atualização de uma pontuação existente. |
| **Delete** | Remoção de uma pontuação, reorganizando os elementos restantes. |

Além das operações CRUD, o sistema mantém a funcionalidade de ordenação das pontuações para apresentar o ranking dos maiores recordes.

### Ordenação — Bubble Sort

A funcionalidade de Top High Scores utiliza o algoritmo Bubble Sort para organizar as pontuações em ordem decrescente, apresentando os maiores recordes primeiro.

A ordenação é realizada sobre uma cópia dos dados, preservando a organização original do ranking.

---

## 🧠 Conceitos de Estruturas de Dados Aplicados

A transformação do CRUD em TAD permitiu aplicar conceitos fundamentais de estruturas de dados:

**1. Abstração**

O programa principal utiliza as operações disponibilizadas pelo TAD sem precisar conhecer os detalhes de sua implementação.

**2. Encapsulamento**

A representação interna do ranking fica restrita ao arquivo de implementação, evitando modificações diretas por partes externas do programa.

**3. Alocação Dinâmica de Memória**

A utilização de ponteiros permite reservar e liberar memória durante a execução, adequando o armazenamento à capacidade definida para o ranking.

**4. Modularização**

A divisão entre interface, implementação e programa principal facilita a manutenção, organização e reutilização do código.

---

## 🛡️ Tratamento de Erros e Validações

O sistema realiza verificações para preservar a integridade dos dados e evitar operações inválidas.

Entre as validações consideradas estão:

- Verificação da validade da estrutura antes de executar operações.
- Verificação da capacidade disponível antes de inserir novos registros.
- Verificação dos limites dos índices em consultas, atualizações e remoções.
- Tratamento de situações em que o ranking está vazio.
- Verificação de falhas na alocação dinâmica de memória.

---

## 🚀 Como Compilar e Executar

### Pré-requisitos

- Compilador C instalado no sistema, como GCC ou Clang.
- Terminal ou ambiente de desenvolvimento compatível com a linguagem C.

### 1. Clonar o repositório

```bash
git clone https://github.com/JohnWesley14/Alg_Estrutura_Dados_P1.git
cd Alg_Estrutura_Dados_P1
```

### 2. Compilar o projeto

Utilizando o GCC:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c ranking.c -o ranking
```

### 3. Executar

**Linux / macOS:**

```bash
./ranking
```

**Windows:**

```cmd
ranking.exe
```

---

## 📌 Considerações Finais

A transformação do CRUD original em um Tipo Abstrato de Dados representa uma evolução na organização e estruturação do projeto.

A utilização de arquivos separados, encapsulamento, ponteiros e alocação dinâmica permitiu estabelecer uma divisão clara entre a utilização da estrutura e sua implementação interna.

Dessa forma, o projeto demonstra na prática a aplicação dos conceitos de abstração, encapsulamento e modularização, utilizando a linguagem C para desenvolver uma estrutura de dados mais organizada e reutilizável.

---

**Universidade Federal do Maranhão — UFMA**  
**Disciplina: Algoritmos e Estruturas de Dados**
