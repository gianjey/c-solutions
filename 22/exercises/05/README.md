### Exercise 22.05

Is there any difference between the `printf` conversion specifications `%.4d`
and `%04d`? If so, explain what it is.

### Solution

Yes: the conversion specifications produce the same output for a nonnegative
integer, but not for a negative one (`-12` is printed as `-0012` by `%.4d` and
as `-012` by `%04d`), because the precision counts digits only, while the field
width also counts the sign.
The precision `.4` in the first specification will pad the integer to four
digits minimum, placing leading zeros if the integer is less than four digits
long. Likewise, the second specification will pad the integer with zeros because
of the given flag `0`, and will produce output at least 4 characters in length
(sign included) because of the given field width `4`.
