### Exercise 15.03

We saw that writing `#include <`*file*`>` instead of `#include "`*file*`"` may
not work if *file* is one that we've written. Would there by any problem with
writing `#include "`*file*`"` instead of `#include <`*file*`>` if *file* is a
system header?

### Solution

No, in general.

With `#include "`*file*`"` the compiler searches the current directory first and
then the directories in which system headers reside, so the system header is
still found. The only risk is that a file with the same name as the system
header exists in the current directory, in which case it would be included
instead of the system header.
