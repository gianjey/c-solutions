### Exercise 24.01

(a) Assertions can be used to test for two kinds of problems: (1) problems that
should never occur if the program is correct, and (2) problems that are beyond
the control of the program. Explain why `assert` is best suited for problems in
the first category.

(b) Give three examples of problems that are beyond the control of the program.

### Solution

#### (a)

When an assertion fails, `assert` prints a message meant for the programmer (the
expression, the file name and the line number) and aborts the program, without
any chance to recover; moreover, all assertions can be disabled by defining
`NDEBUG`. This is suitable for problems of the first category, which are bugs:
they are found during testing and then fixed in the code. Problems of the second
category can occur even if the program is correct, so the tests for them must
always be performed and the program should respond in a more graceful way than
by aborting.

#### (b)

Typical examples are: a file that can't be opened, a call of `malloc` that
returns a null pointer because not enough memory is available, and invalid input
entered by the user.

Signals are out of scope of the program, and as such, the program has no control
over when they occur. For example, the user, operating system or another process
could raise a `SIGTERM` signal to terminate the program (such as the `CTRL+C`
signal in a terminal), and the program will be requested to terminate. Other out
of scope problems are hardware failures, such as a drained laptop battery which
causes program termination or other undefined behavior; and, the running
environment's operating system including other low-level software could
interfere with a running program, like a forced operating system update, which
could terminate the program or cause other undefined behavior.  
