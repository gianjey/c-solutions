# c-solutions
**English** | [Italiano](README.it.md)

Solutions to the exercises and programming projects in K. N. King's "C
Programming: A Modern Approach", second edition, checked against the book and
corrected.

<p align="center">
<img src="images/cover.jpg" alt="Cover of C Programming: A Modern Approach, second edition" width="203" height="250"/>
</p>

## Origin of this repository

This repository is a fork of
[jack9221/c-solutions](https://github.com/jack9221/c-solutions), which contains
a complete set of reader-written solutions: 314 exercises and 184 programming
projects, from the first exercise of chapter 2 to the last program of chapter
27. All the solutions were originally written by the author of that repository.

Starting from that work, every solution in this fork was compared with the text
of the book and the errors found were corrected. The section
[Review and corrections](#review-and-corrections) describes what was done and
lists every exercise and project that was changed.

## What the files are

Each folder is a chapter of the book. Inside it, `exercises` holds the answers
to the chapter's *Exercises* and `projects` holds the programs written for its
*Programming Projects*, one numbered folder each:

```
NN/exercises/MM/README.md    statement of Exercise NN.MM and its solution
NN/exercises/MM/*.c, *.h     source files, when the answer is a module
NN/projects/MM/README.md     statement of Programming Project NN.MM
NN/projects/MM/*.c, *.h      the program that solves it
NN/projects/MM/Makefile      for multi-file programs and programs using <math.h>
```

For example, `10/projects/03/3.c` is the solution to Programming Project 3 of
chapter 10, and `13/exercises/15/README.md` is the answer to Exercise 15 of
chapter 13. Every `README.md` repeats the statement from the book, followed by
a `### Solution` section.

| Chapter | Title | Exercises | Projects |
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

Chapter 1 has no exercises; chapters 14, 18 and 24 have no programming
projects.

## Gallery

The programs are console programs. These are real runs of seven of them, built
from the sources in this repository (the last three on 30 December 2026 with
MinGW gcc 15.2):

| | |
|---|---|
| <img src="images/ch06-calendar.png" alt="Console output of the one-month calendar" width="400"><br>[`06/projects/08`](06/projects/08): one-month calendar | <img src="images/ch08-magic-square.png" alt="Console output of a 5 by 5 magic square" width="400"><br>[`08/projects/17`](08/projects/17): magic square of odd size |
| <img src="images/ch08-random-walk.png" alt="Console output of a random walk traced with letters on a 10 by 10 grid" width="400"><br>[`08/projects/09`](08/projects/09): random walk on a 10 × 10 grid | <img src="images/ch10-seven-segment.png" alt="Console output of a number drawn with seven-segment digits" width="400"><br>[`10/projects/07`](10/projects/07): number shown with seven-segment digits |
| <img src="images/ch10-poker.png" alt="Console session of the poker program: five cards are entered and the hand is classified" width="400"><br>[`10/projects/03`](10/projects/03): poker hands classified from the cards entered | <img src="images/ch17-inventory.png" alt="Console session of the parts inventory: parts are inserted, searched, updated and listed" width="400"><br>[`17/projects/01`](17/projects/01): parts database kept in a dynamically allocated array |
| <img src="images/ch22-hex-dump.png" alt="Console output of the file dump: offset, bytes in hexadecimal and characters" width="400"><br>[`22/projects/06`](22/projects/06): a file shown as bytes and characters (here the program's own source; cut after 120 bytes) | |

## Review and corrections

The review was done in December 2026 on the state of the original repository
at commit `53134ce`.

### How the solutions were checked

1. Every program was compiled, and the ones with suspicious compiler warnings
   were run on test input with memory checks enabled.
2. The statement and the solution of each of the 498 exercises and projects
   were then compared with the *Exercises* and *Programming Projects* pages of
   the book. The copy of the book used is a scan, so its text was extracted
   with OCR and the page images were read wherever code, symbols or numbers
   mattered.
3. Each correction was verified: changed programs were recompiled and run on
   the input that failed before, on the book's sample input and on ordinary
   input; code that lives inside a `README.md` was copied into a test program
   and run against known values.

Corrections were kept as small as possible and in the style of the original
author. In total 245 existing files were changed, besides the
READMEs, and 10 files were added.

### What kind of errors were found

- **Programs giving wrong results**: for example the poker classifiers that
  confused three of a kind and full house (10.3, 11.4), the RPN calculators
  that truncated values above 127 (10.6, 13.15, 15.5, 19.2), the date
  comparison that ignored the year (16.6), the flight tables that picked the
  wrong flight (5.8, 7.8, 22.13).
- **Reads or writes outside an array**: 8.11, 8.13, 8.14, 10.7, 12.5, 13.2,
  13.14, 16.5, 19.5, 19.6, 22.7, 22.11.
- **Uninitialized variables**: 7.5, 8.12, 9.12 (exercise), 23.7.
- **Code that did not compile**: project 5.7 and many exercise answers in
  chapters 9, 12, 13, 16, 17 and 19.
- **Wrong written answers**: for example exercises 2.8, 3.2, 4.5, 13.15, 14.5,
  20.1(c), 21.6(b), 25.2(d).
- **Statements that differed from the book**: changed numbers or code (4.6,
  14.4, 22.13, 27.1), missing parts (17.19, 20.16, 23.10), headings with the
  wrong number (2.2, 15.2, 17.2, 19.7).
- **Output that did not match the book's sample**: 3.4, 6.1, 7.12, 7.14, 8.15,
  11.2, 13.3, 13.13, 16.6, 22.11, 22.12, 26.6.

### Exercises and projects that were corrected

| Chapter | Exercises | Programming projects |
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

The exact changes can be read with `git diff 53134ce`.

A few answers were rewritten rather than patched, because they did not answer
what the book asks: exercises 13.4 (four separate versions of `read_line`),
17.6 (one pointer, same prototype as the book), 19.1, 19.3, 19.4 and 19.5 (the
queue and stack modules in the form the exercises require), 21.2, 23.7, 24.1
and 26.11, and project 8.3 (now based on the book's `repdigit.c`).

### Files that were added

Some solutions included headers that were not in the repository, so they could
not be compiled. The missing files were added:

| File | Why |
|---|---|
| `17/exercises/08/stack.h` | header of Section 15.2, changed as Exercise 17.8 requires |
| `19/exercises/02/stack.h` | header used by `stack2.c` |
| `19/exercises/03/queue.h` | the interface written for Exercise 19.1 |
| `19/exercises/04/stack2.h` | header for part (b) of Exercise 19.4 |
| `19/exercises/06/stackADT.h`, `stackADT2.h` | headers of Section 19.4 with `peek` added |
| `19/exercises/07/stackADT2.h` | header of Section 19.4 |
| `24/exercises/03/stackADT2.h` | header of Section 19.4 |
| `24/exercises/05/readline.h`, `readline.c` | the `read_line` module used by `inventory.c` |

### What was left as it was

- Choices of the original author that differ from the book's hints without
  being wrong, such as projects 2.2, 6.7, 6.8, 8.17, 12.1, 12.2 and 27.4, and
  exercises 8.4, 16.10(d) and 21.1.
- Typing mistakes in the statements that do not change their meaning.
- Project 7.14 prints 1.41422 for the square root of 2: the loop stops one
  step early. It matches the book's sample output and was not changed.
- `15/projects/02/new_output.txt` is an old output file that does not
  correspond to the program in that folder.

### Limits of the review

- The corrected programs were compiled with clang (C99) on Windows, with the
  Microsoft C library and AddressSanitizer, not with the `gcc` named in the
  `Makefile`s.
- Projects 27.1 and 27.4 use `<complex.h>` as C99 defines it, which the
  Microsoft C library does not support; they were compiled and run only with
  a stand-in header written for the test. Project 25.2 prints six `lconv`
  members that the Microsoft library lacks: those lines are skipped when
  compiling on Windows.
- Programs were run on a few inputs each: the ones that failed, the book's
  samples and ordinary input. That shows the known errors are gone, not that
  every program is correct for every input.
- The answer to Exercise 21.4 about reserved identifiers was rewritten without
  a copy of the C99 standard at hand.

## Information from the original repository

The following notes come from the original author and describe how the
solutions were first written and tested.

The solutions to the exercises are complete, including the first exercises on
chapter 2 to the last program of chapter 27. Modified code from the book has
been included under fair use and with the explicit copyright notice included in
relevant files.

All testing was done on a x86\_64 Linux system running GCC 7.2.0 or greater. The
compiler has been set to run the C89 or C99 standard unless otherwise noted:

```bash
$ gcc filename.c -o filename.o -Wall -Wextra -Wpedantic -std=c89
$ gcc filename.c -o filename.o -Wall -Wextra -Wpedantic -std=c99
```

Note that for all exercises or projects that require the `<math.h>` header,
linkage in gcc is required, i.e., to use the `-lm` option. `Makefile`s are
provided for such programs, and `Makefile`s are also provided for projects
consisting of multiple files.

## License

Code from the book has the copyright notice as stated in `book-notice.txt`.

The original work is by the author of
[jack9221/c-solutions](https://github.com/jack9221/c-solutions) and is licensed
under the Creative Commons Attribution 4.0 International License. This fork
modifies it as described above and is distributed under the same license.

<a rel="license" href="http://creativecommons.org/licenses/by/4.0/"><img
alt="Creative Commons License" style="border-width:0"
src="https://i.creativecommons.org/l/by/4.0/88x31.png" /></a><br />This work is
licensed under a <a rel="license"
href="http://creativecommons.org/licenses/by/4.0/">Creative Commons Attribution
4.0 International License</a>.
