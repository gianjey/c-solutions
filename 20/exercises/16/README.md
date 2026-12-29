### Exercise 20.16

Starting with the 386 processor, x86 CPUs have 32-bit registers named EAX, EBX,
ECX and EDX. The second half (the least significant bits) of these registers is
the same as AX, BX, CX and DX, respectively. Modify the `regs` union so that it
includes these registers as well as the older ones. Your union should be set up
so that modifying EAX changes AX and modifying AX changes the second half of EAX
(The other new registers will work in a similar fashion). You'll need to add some
"dummy" members to the `word` and `byte` structures, corresponsing to the other
half of EAX, EBX, ECX and EDX. Declare the type of the new registers to by
`DWORD` (double word), which should be defined as `unsigned long`. Don't forget
that the x86 architecture is little-endian.

### Solution

```c
typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned int DWORD; /* int is 32-bit on my machine */

union {
    struct {
        DWORD eax, ebx, ecx, edx;
    } dword;
    struct {
        WORD ax, eax_hi, bx, ebx_hi, cx, ecx_hi, dx, edx_hi;
    } word;
    struct {
        BYTE al, ah, eax_b2, eax_b3;
        BYTE bl, bh, ebx_b2, ebx_b3;
        BYTE cl, ch, ecx_b2, ecx_b3;
        BYTE dl, dh, edx_b2, edx_b3;
    } byte;
} regs;
```

NB: The book says to define `DWORD` as `unsigned long`, but `DWORD` must be
exactly 32 bits wide for the members to overlap correctly, and `long` is 64 bits
on my machine. The `_hi` and `_b2`/`_b3` members are the "dummy" members
corresponding to the upper half of each 32-bit register.
