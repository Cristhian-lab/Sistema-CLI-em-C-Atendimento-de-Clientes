Sistema de Atendimento de Clientes

Descrição

Este projeto consiste em um sistema de atendimento desenvolvido em linguagem C para execução em linha de comando (CLI). O sistema permite cadastrar clientes, organizar a ordem de atendimento e realizar o gerenciamento da fila de forma simples e eficiente.

As principais funcionalidades são:

* Adicionar cliente à fila;
* Atender o próximo cliente;
* Listar todos os clientes na fila;
* Salvar os dados em arquivo;
* Carregar os dados salvos ao iniciar o programa.

⸻

Estrutura de Dados Utilizada

O projeto utiliza uma Fila Encadeada implementada manualmente.

A fila foi escolhida porque os clientes precisam ser atendidos na ordem em que chegam, seguindo o conceito FIFO (First In, First Out), onde o primeiro cliente a entrar é o primeiro a ser atendido.

Cada cliente é representado por um nó contendo:

* Senha;
* Nome;
* Ponteiro para o próximo cliente.

⸻

Persistência em Arquivo

Os dados são armazenados em um arquivo texto chamado:

clientes.txt

Cada linha do arquivo possui o seguinte formato:

SENHA|NOME

Exemplo:

1|João
2|Maria
3|Paulo

Quando o programa inicia, ele realiza a leitura desse arquivo para reconstruir a fila em memória. Ao salvar ou encerrar o sistema, os dados são gravados novamente.

⸻

Como Executar

Compile o programa no Dev-C++ ou utilizando GCC:

gcc main.c -o atendimento

Depois execute:

atendimento

⸻

Funcionalidades

1. Adicionar cliente
2. Atender próximo cliente
3. Listar fila
4. Salvar dados
5. Sair

⸻

Limitações Conhecidas

* O sistema não permite editar ou remover clientes específicos da fila.
* O atendimento sempre ocorre na ordem de chegada.
* Os dados são armazenados em arquivo texto simples.
* O sistema não possui autenticação ou banco de dados.

⸻

Autor

Projeto desenvolvido para a disciplina de Estruturas de Dados, utilizando linguagem C e implementação própria de uma Fila Encadeada.