# src/mm/lib_user/vanilla

Rewrites of the game's own functions go here (any `.c` file in `src/mm/lib_user/` works,
this folder just keeps them together).

```c
#include <uLib.h>

Asm_VanillaHook(Actor_Kill);
void Actor_Kill(Actor* actor) {
    actor->draw = NULL;
    actor->update = NULL;
    actor->flags &= ~ACTOR_FLAG_TARGETABLE;
}
```

`Asm_VanillaHook(Func)` makes z64rom jump from the game's `Func` to this one. The original's
address is read from `include/mm_debug/sym_src.ld`; functions marked `CHECK` there were matched
with less confidence, look at them before hooking them. Only functions in boot and code can be
hooked, plus the player overlay functions z64rom knows the address of (`Player_UpdateDebugMode`,
see `../debug/z_player_debug.c`); other functions inside overlays can't be.
