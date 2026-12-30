# c-solutions
[English](README.md) | **Italiano**

Soluzioni degli esercizi e dei progetti di programmazione del libro di K. N.
King "C Programming: A Modern Approach", seconda edizione, confrontate con il
libro e corrette.

<p align="center">
<img src="images/cover.jpg" alt="Copertina di C Programming: A Modern Approach, seconda edizione" width="203" height="250"/>
</p>

## Origine di questo repository

Questo repository è un fork di
[jack9221/c-solutions](https://github.com/jack9221/c-solutions), che contiene
una raccolta completa di soluzioni scritte da un lettore: 314 esercizi e 184
progetti di programmazione, dal primo esercizio del capitolo 2 all'ultimo
programma del capitolo 27. Tutte le soluzioni sono state scritte in origine
dall'autore di quel repository.

Partendo da quel lavoro, in questo fork ogni soluzione è stata confrontata con
il testo del libro e gli errori trovati sono stati corretti. La sezione
[Revisione e correzioni](#revisione-e-correzioni) descrive che cosa è stato
fatto ed elenca tutti gli esercizi e i progetti modificati.

## Che cosa sono i file

Ogni cartella è un capitolo del libro. Al suo interno `exercises` contiene le
risposte agli *Exercises* del capitolo e `projects` i programmi scritti per i
suoi *Programming Projects*, ciascuno in una cartella numerata:

```
NN/exercises/MM/README.md    testo dell'Esercizio NN.MM e sua soluzione
NN/exercises/MM/*.c, *.h     sorgenti, quando la risposta è un modulo
NN/projects/MM/README.md     testo del Progetto di programmazione NN.MM
NN/projects/MM/*.c, *.h      il programma che lo risolve
NN/projects/MM/Makefile      per i programmi su più file e per quelli che usano <math.h>
```

Per esempio `10/projects/03/3.c` è la soluzione del Progetto di programmazione
3 del capitolo 10, e `13/exercises/15/README.md` è la risposta all'Esercizio 15
del capitolo 13. Ogni `README.md` riporta il testo del libro (in inglese),
seguito da una sezione `### Solution`.

| Capitolo | Titolo | Esercizi | Progetti |
|---|---|---|---|
| 02 | C Fundamentals | 10 | 8 |
| 03 | Formatted Input/Output | 6 | 6 |
| 04 | Expressions | 15 | 6 |
| 05 | Selection Statements | 11 | 11 |
| 06 | Loops | 14 | 12 |
| 07 | Basic Types | 15 | 15 |
| 08 | Arrays | 11 | 17 |
| 09 | Functions | 19 | 8 |
| 10 | Program Organization | 3 | 7 |
| 11 | Pointers | 8 | 4 |
| 12 | Pointers and Arrays | 18 | 7 |
| 13 | Strings | 18 | 18 |
| 14 | The Preprocessor | 16 | - |
| 15 | Writing Large Programs | 6 | 5 |
| 16 | Structures, Unions, and Enumerations | 22 | 6 |
| 17 | Advanced Uses of Pointers | 19 | 7 |
| 18 | Declarations | 15 | - |
| 19 | Program Design | 7 | 7 |
| 20 | Low-Level Programming | 16 | 1 |
| 21 | The Standard Library | 7 | 1 |
| 22 | Input/Output | 16 | 19 |
| 23 | Library Support for Numbers and Character Data | 13 | 7 |
| 24 | Error Handling | 5 | - |
| 25 | International Features | 7 | 2 |
| 26 | Miscellaneous Library Functions | 13 | 6 |
| 27 | Additional C99 Support for Mathematics | 4 | 4 |

Il capitolo 1 non ha esercizi; i capitoli 14, 18 e 24 non hanno progetti di
programmazione.

## Galleria

I programmi sono programmi da console. Queste sono esecuzioni reali di sette
di essi, compilati dai sorgenti di questo repository (gli ultimi tre il
30 dicembre 2026 con MinGW gcc 15.2):

| | |
|---|---|
| <img src="images/ch06-calendar.png" alt="Output su console del calendario di un mese" width="400"><br>[`06/projects/08`](06/projects/08): calendario di un mese | <img src="images/ch08-magic-square.png" alt="Output su console di un quadrato magico 5 per 5" width="400"><br>[`08/projects/17`](08/projects/17): quadrato magico di ordine dispari |
| <img src="images/ch08-random-walk.png" alt="Output su console di un cammino casuale tracciato con lettere su una griglia 10 per 10" width="400"><br>[`08/projects/09`](08/projects/09): cammino casuale su una griglia 10 × 10 | <img src="images/ch10-seven-segment.png" alt="Output su console di un numero disegnato con cifre a sette segmenti" width="400"><br>[`10/projects/07`](10/projects/07): numero mostrato con cifre a sette segmenti |
| <img src="images/ch10-poker.png" alt="Sessione su console del programma del poker: si inseriscono cinque carte e la mano viene classificata" width="400"><br>[`10/projects/03`](10/projects/03): mani di poker classificate dalle carte inserite | <img src="images/ch17-inventory.png" alt="Sessione su console dell'inventario dei pezzi: i pezzi vengono inseriti, cercati, aggiornati ed elencati" width="400"><br>[`17/projects/01`](17/projects/01): archivio di pezzi tenuto in un array allocato dinamicamente |
| <img src="images/ch22-hex-dump.png" alt="Output su console del dump di un file: offset, byte in esadecimale e caratteri" width="400"><br>[`22/projects/06`](22/projects/06): un file mostrato come byte e caratteri (qui il sorgente del programma stesso; tagliato dopo 120 byte) | |

## Revisione e correzioni

La revisione è stata fatta nel dicembre 2026 sullo stato del repository
originale al commit `53134ce`.

### Come sono state controllate le soluzioni

1. Ogni programma è stato compilato, e quelli con avvisi sospetti del
   compilatore sono stati eseguiti su input di prova con i controlli di memoria
   attivi.
2. Il testo e la soluzione di ciascuno dei 498 esercizi e progetti sono stati
   poi confrontati con le pagine *Exercises* e *Programming Projects* del
   libro. La copia del libro usata è una scansione: il testo è stato estratto
   con l'OCR e le immagini delle pagine sono state lette dove contavano codice,
   simboli o numeri.
3. Ogni correzione è stata verificata: i programmi modificati sono stati
   ricompilati ed eseguiti sugli input che prima fallivano, sugli esempi del
   libro e su input ordinari; il codice che si trova dentro un `README.md` è
   stato copiato in un programma di prova ed eseguito su valori noti.

Le correzioni sono state mantenute il più possibile piccole e nello stile
dell'autore originale. In totale sono stati modificati 245 file esistenti,
oltre ai README, e ne sono stati aggiunti 10.

### Che tipo di errori sono stati trovati

- **Programmi con risultati sbagliati**: per esempio i classificatori di mani
  di poker che confondevano tris e full (10.3, 11.4), le calcolatrici RPN che
  troncavano i valori sopra 127 (10.6, 13.15, 15.5, 19.2), il confronto di date
  che ignorava l'anno (16.6), le tabelle dei voli che sceglievano il volo
  sbagliato (5.8, 7.8, 22.13).
- **Letture o scritture fuori da un array**: 8.11, 8.13, 8.14, 10.7, 12.5,
  13.2, 13.14, 16.5, 19.5, 19.6, 22.7, 22.11.
- **Variabili non inizializzate**: 7.5, 8.12, 9.12 (esercizio), 23.7.
- **Codice che non compilava**: il progetto 5.7 e molte risposte agli esercizi
  dei capitoli 9, 12, 13, 16, 17 e 19.
- **Risposte scritte sbagliate**: per esempio gli esercizi 2.8, 3.2, 4.5,
  13.15, 14.5, 20.1(c), 21.6(b), 25.2(d).
- **Testi diversi dal libro**: numeri o codice cambiati (4.6, 14.4, 22.13,
  27.1), parti mancanti (17.19, 20.16, 23.10), titoli con il numero sbagliato
  (2.2, 15.2, 17.2, 19.7).
- **Output diverso dall'esempio del libro**: 3.4, 6.1, 7.12, 7.14, 8.15, 11.2,
  13.3, 13.13, 16.6, 22.11, 22.12, 26.6.

### Esercizi e progetti corretti

| Capitolo | Esercizi | Progetti di programmazione |
|---|---|---|
| 02 | 3, 5, 8, 10 | 2, 3 |
| 03 | 1, 2, 3 | 1, 3, 4 |
| 04 | 5, 6, 10 | 6 |
| 05 | 10 | 2, 7, 8, 9 |
| 06 | 10 | 1, 11, 12 |
| 07 | 2, 6 | 1, 5, 7, 8, 11, 12, 14, 15 |
| 08 | 3, 5, 10 | 3, 6, 11, 12, 13, 14, 15, 16 |
| 09 | 5, 6, 10, 12, 15, 17 | 3, 7, 8 |
| 10 | - | 1, 3, 4, 6, 7 |
| 11 | 8 | 2, 4 |
| 12 | 4, 6, 7, 9, 11, 12, 13, 14, 17, 18 | 5 |
| 13 | 3, 4, 5, 6, 10, 11, 12, 13, 15, 16, 17 | 2, 3, 6, 9, 10, 11, 13, 14, 15, 16, 17 |
| 14 | 1, 4, 5, 6, 9, 14 | - |
| 15 | 3 | 1, 2, 5 |
| 16 | 2, 3, 5, 7, 9, 10, 13, 15, 18, 19, 21 | 1, 2, 5, 6 |
| 17 | 2, 3, 4, 5, 6, 7, 8, 9, 13, 14, 19 | 1, 2, 4, 5, 6 |
| 18 | 1, 9, 12 | - |
| 19 | 1, 2, 3, 4, 5, 6, 7 | 1, 2, 5, 6, 7 |
| 20 | 1, 7, 9, 10, 16 | - |
| 21 | 2, 3, 4, 6 | 1 |
| 22 | 5, 12, 13, 16 | 2, 3, 4, 6, 7, 9, 11, 12, 13, 14, 15, 17, 18, 19 |
| 23 | 1, 2, 3, 5, 6, 7, 10, 12 | 6, 7 |
| 24 | 1, 3, 5 | - |
| 25 | 2, 4, 5 | 1, 2 |
| 26 | 2, 3, 5, 8, 9, 10, 11, 12, 13 | 2, 5, 6 |
| 27 | 2, 4 | 1, 2, 3 |

Le modifiche esatte si leggono con `git diff 53134ce`.

Alcune risposte sono state riscritte invece che ritoccate, perché non
rispondevano a ciò che il libro chiede: gli esercizi 13.4 (quattro versioni
separate di `read_line`), 17.6 (un solo puntatore, stesso prototipo del libro),
19.1, 19.3, 19.4 e 19.5 (i moduli coda e pila nella forma richiesta dagli
esercizi), 21.2, 23.7, 24.1 e 26.11, e il progetto 8.3 (ora basato sul
programma `repdigit.c` del libro).

### File aggiunti

Alcune soluzioni includevano header che nel repository non c'erano, quindi non
si potevano compilare. I file mancanti sono stati aggiunti:

| File | Motivo |
|---|---|
| `17/exercises/08/stack.h` | header della Sezione 15.2, modificato come richiede l'Esercizio 17.8 |
| `19/exercises/02/stack.h` | header usato da `stack2.c` |
| `19/exercises/03/queue.h` | l'interfaccia scritta per l'Esercizio 19.1 |
| `19/exercises/04/stack2.h` | header per la parte (b) dell'Esercizio 19.4 |
| `19/exercises/06/stackADT.h`, `stackADT2.h` | header della Sezione 19.4 con l'aggiunta di `peek` |
| `19/exercises/07/stackADT2.h` | header della Sezione 19.4 |
| `24/exercises/03/stackADT2.h` | header della Sezione 19.4 |
| `24/exercises/05/readline.h`, `readline.c` | il modulo `read_line` usato da `inventory.c` |

### Che cosa è stato lasciato com'era

- Le scelte dell'autore originale che si discostano dai suggerimenti del libro
  senza essere sbagliate, come i progetti 2.2, 6.7, 6.8, 8.17, 12.1, 12.2 e
  27.4 e gli esercizi 8.4, 16.10(d) e 21.1.
- I refusi nei testi che non ne cambiano il significato.
- Il progetto 7.14 stampa 1.41422 per la radice quadrata di 2: il ciclo si
  ferma un passo prima. Coincide con l'esempio del libro e non è stato
  modificato.
- `15/projects/02/new_output.txt` è un vecchio file di output che non
  corrisponde al programma di quella cartella.

### Limiti della revisione

- I programmi corretti sono stati compilati con clang (C99) su Windows, con la
  libreria C di Microsoft e AddressSanitizer, non con il `gcc` indicato nei
  `Makefile`.
- I progetti 27.1 e 27.4 usano `<complex.h>` come lo definisce il C99, che la
  libreria C di Microsoft non supporta: sono stati compilati ed eseguiti solo
  con un header sostitutivo scritto per la prova. Il progetto 25.2 stampa sei
  campi di `lconv` che la libreria Microsoft non ha: quelle righe vengono
  saltate quando si compila su Windows.
- Ogni programma è stato eseguito su pochi input: quelli che fallivano, gli
  esempi del libro e input ordinari. Questo mostra che gli errori noti sono
  spariti, non che ogni programma sia corretto per qualsiasi input.
- La risposta all'Esercizio 21.4 sugli identificatori riservati è stata
  riscritta senza avere sotto mano una copia dello standard C99.

## Informazioni dal repository originale

Le note che seguono sono dell'autore originale e descrivono come le soluzioni
sono state scritte e provate la prima volta.

Le soluzioni degli esercizi sono complete, dai primi esercizi del capitolo 2
all'ultimo programma del capitolo 27. Il codice del libro, modificato, è
incluso in base al fair use e con la nota di copyright esplicita riportata nei
file interessati.

Tutte le prove sono state fatte su un sistema Linux x86\_64 con GCC 7.2.0 o
successivo. Il compilatore è stato impostato sullo standard C89 o C99, salvo
diversa indicazione:

```bash
$ gcc filename.c -o filename.o -Wall -Wextra -Wpedantic -std=c89
$ gcc filename.c -o filename.o -Wall -Wextra -Wpedantic -std=c99
```

Per tutti gli esercizi o progetti che richiedono l'header `<math.h>`, con gcc
serve il collegamento alla libreria matematica, cioè l'opzione `-lm`. Per
questi programmi sono forniti i `Makefile`, come anche per i progetti composti
da più file.

## Licenza

Il codice del libro riporta la nota di copyright indicata in `book-notice.txt`.

L'opera originale è dell'autore di
[jack9221/c-solutions](https://github.com/jack9221/c-solutions) ed è
distribuita con licenza Creative Commons Attribuzione 4.0 Internazionale.
Questo fork la modifica come descritto sopra ed è distribuito con la stessa
licenza.

<a rel="license" href="http://creativecommons.org/licenses/by/4.0/"><img
alt="Licenza Creative Commons" style="border-width:0"
src="https://i.creativecommons.org/l/by/4.0/88x31.png" /></a><br />Quest'opera
è distribuita con licenza <a rel="license"
href="http://creativecommons.org/licenses/by/4.0/">Creative Commons
Attribuzione 4.0 Internazionale</a>.
