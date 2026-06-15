Projeto Escultor 3D - Parte 2: Estruturas Avançadas

Esta etapa do projeto representa a evolução da biblioteca de escultura 3D para um sistema baseado em Programação Orientada a Objetos (POO) avançada. O foco principal foi a implementação de classes abstratas e herança para permitir que a escultura seja gerada dinamicamente a partir de um arquivo de texto.

Evolução do Projeto
Diferente da Parte 1, onde os comandos eram executados diretamente no `main.cpp`, esta versão utiliza um interpretador de roteiros. Agora, o usuário define a escultura (como o campo de futebol) em um arquivo `.txt` simples, e o programa processa esses comandos para gerar o modelo 3D.

O Conceito de Figura Geométrica
Foi implementada uma classe abstrata chamada `FiguraGeometrica`, que serve como base para todas as formas geométricas do projeto. Ela define o método virtual puro `draw(Sculptor &t)`, que obriga cada subclasse a saber como se desenhar dentro de um objeto do tipo `Sculptor`.

Classes Implementadas
O projeto agora conta com as seguintes classes concretas, cada uma responsável por uma instrução específica:

- Manipulação de Voxels: `PutVoxel` e `CutVoxel`.
- Blocos Sólidos: `PutBox` e `CutBox`.
- Esferas: `PutSphere` e `CutSphere`.
- Elipsoides: `PutEllipsoid` e `CutEllipsoid`.

Interpretador de Arquivos
O sistema é capaz de ler um arquivo de entrada (ex: `campo.txt`) contendo sequências de comandos como:
- `dim largura altura profundidade` (Define o tamanho da matriz).
- `putbox x0 x1 y0 y1 z0 z1 r g b a` (Desenha um bloco).
- `putsphere x0 y0 z0 raio r g b a` (Desenha uma esfera).

Ao ler o arquivo, o programa armazena as figuras em um container de ponteiros (`std::vector<FiguraGeometrica*>`), garantindo o uso eficiente de memória e polimorfismo durante o desenho final.

Exemplo de Uso (Campo de Futebol)
Para gerar o campo de futebol nesta etapa, o arquivo de entrada deve seguir este formato:
```text
dim 60 40 55
putbox 0 59 0 39 0 1 0.0 0.8 0.0 1.0
putsphere 30 20 2 5 1.0 1.0 1.0 1.0
...
```

Tecnologias Utilizadas
- Linguagem: C++ utilizando a Biblioteca Padrão (STL), incluindo `vector`, `string` e `stringstream`.
- Formato de Saída: Arquivo OFF (Object File Format) para visualização em softwares como MeshLab ou Geomview.

Compilação e Execução
1. Compile todos os arquivos `.cpp` do projeto:
   ```bash
   g++ *.cpp -o escultor_v2
   ```
2. Execute o programa informando o arquivo de roteiro:
   ```bash
   ./escultor_v2 entrada.txt
   ```
