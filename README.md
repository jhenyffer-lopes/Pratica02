# 💡Prática 02 — LED com Botão (Interruptor Toggle)

Este projeto demonstra o funcionamento de um interruptor digital utilizando Arduino, um botão (push button) e um LED.
O objetivo é fazer com que o LED se comporte como uma lâmpada com interruptor, ligando e desligando a cada clique do botão.

# 🧠 Conceito

A prática ensina o uso de entradas digitais com resistor de pull-up interno e a lógica de mudança de estado (toggle).
Também aborda o conceito de debounce, que evita múltiplas leituras indevidas quando o botão é pressionado.

# ⚙️ Componentes Utilizados

Foram utilizados os seguintes componentes: um Arduino UNO, um LED, um resistor de 220 ohms, um botão (push button), alguns jumpers e uma protoboard para montagem do circuito.

# 🔌 Esquema de Ligação

O LED foi conectado ao pino 6 do Arduino, passando por um resistor de 220 ohms ligado ao anodo (perna longa).
O catodo (perna curta) do LED foi conectado ao GND.

O botão foi conectado ao pino 5 do Arduino em um de seus terminais, enquanto o terminal oposto (na diagonal) foi ligado ao GND.
O projeto utiliza o resistor de pull-up interno do Arduino, dispensando o uso de um resistor externo para o botão.

# 💻 Funcionamento

O pino do botão é configurado como entrada com resistor de pull-up interno. Isso significa que, por padrão, ele lê o estado “alto” (HIGH).
Quando o botão é pressionado, ele se conecta ao GND, fazendo a leitura mudar para “baixo” (LOW).

A lógica do programa faz com que, a cada vez que o botão é pressionado, o estado do LED seja invertido:
se estava apagado, acende; se estava aceso, apaga.

Para evitar que o LED mude de estado várias vezes durante um único clique, o código espera o botão ser solto antes de prosseguir e adiciona um pequeno atraso de 100 milissegundos, o que serve como um sistema de debounce por software.

# 📈 Aprendizados

Durante esta prática, foram explorados conceitos fundamentais de eletrônica e programação embarcada, como:

Utilização do resistor de pull-up interno do Arduino.

Leitura de entradas digitais.

Controle lógico de saída por meio de variáveis booleanas.

Implementação de debounce por software.

Lógica de alternância (toggle) para controle de estados.

# 🧩 Possíveis Extensões

Este projeto pode ser expandido de diversas formas, por exemplo:

Substituir o botão por um sensor touch.

Utilizar um LED RGB para mudar de cor a cada clique.

Adicionar um display LCD para mostrar o estado “Ligado” ou “Desligado”.
