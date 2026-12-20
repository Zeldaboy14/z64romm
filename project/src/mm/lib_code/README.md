# src/mm/lib_code (Majora's Mask)

Every `.c` file here is compiled for a fixed address and written over the game's code, the
same way as `src/lib_code` for Ocarina of Time. The file must say where it goes:

```c
#include <uLib.h>

/*
   z64ram = 0x800CC400
   z64rom = 0xCAA940
   z64next = 0x800CC520
 */

void Some_Function(...) {
    ...
}
```

- `z64ram`: RAM address of the function being replaced (`include/mm_debug/sym_src.ld`)
- `z64rom`: its ROM offset. MM debug: code is `ram - 0x800B6AC0 + 0xC95000`,
  boot is `ram - 0x80080060 + 0x1060`
- `z64next`: the next function's address; the build stops if the new code is bigger than
  the space up to it

The debug ROM is built with `-trapuv`: most functions start with a `lui tX, 0xFFFA` /
`move tY, sp` stack fill loop. Replacing the whole function (from its first instruction) is
fine; the fill only exists to catch uninitialized variables.

Larger rewrites are easier in `src/mm/lib_user` with `Asm_VanillaHook` (no size limit).
