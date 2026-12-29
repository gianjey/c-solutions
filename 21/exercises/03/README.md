### Exercise 21.03

When a macro hides a function, which must come first in the header file: the
macro definition or the function prototype? Justify your answer.

### Solution

The function prototype must come before the macro definition. If the macro
were defined first, the preprocessor would treat the function's name in the
prototype as an invocation of the macro and replace it, so the prototype would
no longer declare the function (and would probably not even compile). The only
way to put the macro first would be to enclose the function's name in
parentheses in the prototype, which prevents the macro from being expanded.
