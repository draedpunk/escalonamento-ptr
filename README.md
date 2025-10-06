# Simulação de Escalonamento Round Robin

## Sobre a atividade:

Este projeto implementa uma **simulação do algoritmo de escalonamento Round Robin (RR)** em linguagem **C**, conforme proposto no exercício da disciplina de **Infraestrutura de Software 2025.2**.

O algoritmo **Round Robin** é uma das técnicas de escalonamento de processos mais conhecidas, caracterizado por distribuir o tempo de CPU entre os processos de forma cíclica e justa, limitando o tempo máximo que um processo pode executar por vez (chamado de *quantum*).

---

## Objetivos da atividade:

Implementar a lógica do **escalonador Round Robin**, considerando:

- Cada processo possui:
  - Um **identificador** (ex.: P1, P2, P3);
  - Um **tempo total de execução necessário** (*burst time*).
- Os processos são armazenados em **fila FIFO**;
- Cada processo executa no máximo por uma fatia de tempo (**quantum = 2 unidades**);
- Se o processo ainda tiver tempo restante, ele **volta para o fim da fila**;
- O programa deve imprimir a **sequência completa de execução** até que todos terminem.

---

## Funcionamento do algoritmo:

1. **Inicialização dos processos:**  
   Os processos são criados com identificadores e tempos de execução total.  
   Neste exemplo:
   - P1 → 5 unidades  
   - P2 → 7 unidades  
   - P3 → 3 unidades  

2. **Execução cíclica:**  
   O escalonador retira o primeiro processo da fila e executa até:
   - O **quantum ser atingido**, ou  
   - O **processo terminar** o tempo total.

3. **Reenfileiramento:**  
   - Caso o processo ainda tenha tempo pendente, é **enfileirado novamente**;  
   - Caso tenha concluído, é **removido definitivamente**.

4. **Finalização:**  
   Quando todos os processos terminam, o programa imprime:  
   `Todos os processos foram concluídos!`

<img width="1920" height="1080" alt="image" src="https://github.com/user-attachments/assets/89ee6b16-be08-493c-b2b6-bedfaac2a8e5" />


---

**Pamela Rodrigues**

Análise e Desenvolvimento de Sistemas | Turma B

CESRAR School
