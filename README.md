# Meu Jogo Super Trunfo em C ♟️

Oi! 👋 Este aqui é um projeto que eu fiz para a faculdade. A ideia era criar uma versão simples do clássico jogo Super Trunfo, mas usando a linguagem C para treinar os conceitos básicos.

O tema que escolhi foi de cidades, comparando dados como população, área, PIB, etc.

---

### Como o Jogo Funciona?

O funcionamento é bem direto:

1.  **Cadastro:** Primeiro, o programa pede para você cadastrar os dados de duas cartas (uma para cada jogador).
2.  **Começa a Batalha:** Depois do cadastro, o jogo entra num loop. A cada rodada, ele mostra as duas cartas na tela com todos os atributos numerados.
3.  **Sua Escolha:** Você escolhe o número do atributo que quer comparar.
4.  **Resultado:** O programa compara os valores, mostra quem ganhou a rodada e pausa para você poder ler.
5.  **Jogar de Novo:** Apertando Enter, uma nova rodada começa, e você pode escolher outro atributo para comparar. Para sair do jogo, é só digitar `0`.

---

### O que eu aprendi com esse projeto?

Esse trabalho foi ótimo pra praticar alguns pontos chave de C:

* **Uso de `structs`**: Consegui usar `structs` pra organizar todas as informações de cada carta num lugar só. Isso ajudou a deixar o código bem mais limpo do que usar um monte de variáveis soltas.
* **Lógica com `if/else` e `switch`**: Toda a lógica de comparação, pra ver quem ganhava ou se dava empate, foi feita com `if/else` e `switch`, o que foi um bom treino para tomar decisões no código.
* **Loops `while`**: O loop principal do jogo, que deixa a gente jogar várias rodadas seguidas, foi feito com um `while(1)` e uma condição de saída (`break`), um padrão bem comum.
* **Entrada de dados do usuário**: E o mais importante: aprendi na prática sobre os desafios de ler dados com `scanf`. Tive que lidar com um bug clássico que acontece quando o usuário digita um texto com espaços, o que me forçou a entender melhor como o buffer do teclado funciona.

---

### Como Rodar o Código

Você vai precisar de um compilador C (como o GCC) instalado.

1.  Primeiro, abra o terminal na pasta onde você salvou o arquivo `.c`.

2.  Depois, compile o código com o seguinte comando:
    ```bash
    gcc nome_do_arquivo.c -o jogo.exe
    ```
    *(Lembre-se de trocar `nome_do_arquivo.c` pelo nome real do seu arquivo)*

3.  Agora é só rodar!
    ```bash
    ./jogo.exe
    ```

---
**Uma observação:** Do jeito que o código está, ele só aceita nomes de cidades com **uma palavra só**. Isso acontece por causa do jeito que o `scanf("%s", ...)` funciona. Para nomes compostos (como "Rio de Janeiro"), a solução seria usar uma outra função, como a `fgets`.

Feito por Rômulo.
