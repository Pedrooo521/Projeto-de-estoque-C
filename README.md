# Controle de Produção e Exportação

## Sobre o projeto

Este projeto foi desenvolvido como atividade acadêmica da disciplina
de Bases de Programação, aplicando os conhecimentos da linguagem C
na resolução de um problema relacionado à Engenharia de Produção.

O programa permite acompanhar mensalmente a quantidade de unidades
produzidas e exportadas por uma empresa, verificando o cumprimento
da meta de exportação estabelecida.

## Objetivo

Desenvolver um programa capaz de analisar o desempenho de exportação
de uma empresa, facilitando o acompanhamento dos resultados e
auxiliando na tomada de decisões.

## Funcionalidades

- Análise de 1 a 12 meses;
- Registro das unidades produzidas e exportadas;
- Validação dos dados inseridos;
- Cálculo do percentual mensal de exportação;
- Verificação da meta de exportação de 70%;
- Cálculo do total produzido e exportado;
- Cálculo da média dos percentuais mensais;
- Contagem dos meses que atingiram a meta;
- Apresentação de um relatório final.

## Tecnologias utilizadas

- Linguagem C;
- Compilador on-line OnlineGDB;
- Ambiente de execução Web.

## Regras do programa

- A quantidade de meses deve estar entre 1 e 12.
- A quantidade produzida deve ser maior que zero.
- A quantidade exportada não pode ser negativa.
- A quantidade exportada não pode superar a produzida.
- A meta de exportação é de 70%.
- Valores numéricos fora dos limites devem ser informados novamente.

Para fins acadêmicos, considera-se que as unidades exportadas
pertencem à produção do próprio mês, sem considerar estoques anteriores.

## Conceitos de programação aplicados

| Conceito | Aplicação |
|---|---|
| int e float | Declaração de variáveis |
| printf | Apresentação de informações |
| scanf | Entrada de dados |
| if e else | Estrutura de decisão |
| while | Validação dos dados |
| for | Repetição da análise mensal |
| Acumuladores | Soma dos resultados |
| Contadores | Contagem das metas atingidas |
| Operadores matemáticos | Cálculo dos percentuais |
| Comentários | Documentação do código |

## Fórmulas utilizadas

**Percentual de exportação:**

(Unidades exportadas / Unidades produzidas) × 100

**Média percentual:**

Soma dos percentuais mensais / Quantidade de meses

## Exemplo de utilização

Os dados abaixo são fictícios e exemplificam o funcionamento do programa.

| Mês | Produzidas | Exportadas | Percentual | Meta |
|---|---:|---:|---:|---|
| 1 | 1000 | 800 | 80% | Atingida |
| 2 | 2000 | 1200 | 60% | Não atingida |
| 3 | 3000 | 2700 | 90% | Atingida |

### Resultado esperado

```text
--- Relatorio final ---
Total produzido: 6000
Total exportado: 4700
Media percentual: 76.67%
Metas atingidas: 2
```

## Como executar

O programa pode ser executado diretamente pelo navegador,
sem necessidade de instalação de programas adicionais.

1. Acesse o [OnlineGDB](https://www.onlinegdb.com/online_c_compiler).
2. Selecione a linguagem C.
3. Copie o código-fonte disponível neste repositório.
4. Cole o código no editor on-line.
5. Clique no botão Run.
6. Informe os dados solicitados no terminal.
7. Visualize os resultados e o relatório final.

## Aplicação na Engenharia de Produção

O programa pode ser utilizado por indústrias exportadoras para
acompanhar indicadores de desempenho, identificar períodos abaixo
da meta e auxiliar no planejamento estratégico da produção.

## Melhorias futuras

- Aprimorar a validação de entradas não numéricas;
- Permitir a personalização da meta de exportação;
- Armazenar o histórico dos resultados;
- Gerar relatórios em arquivos externos;
- Desenvolver uma interface gráfica.

## Finalidade acadêmica

**Disciplina:** Bases de Programação

**Curso:** Engenharia de Produção

Projeto desenvolvido para aplicar conceitos fundamentais de
programação na resolução de problemas reais da engenharia.
