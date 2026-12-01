
/* ==== FUN_00425350 @ 00425350 ==== 
 * signature: undefined __thiscall FUN_00425350(void * this, float param_1, float param_2)
 * body: 00425350-004253c5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004253c6-004253cc
 */

void __thiscall FUN_00425350(void *this,float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  if ((0.0 <= param_1) && (param_1 <= param_2)) {
    *(float *)((int)this + 8) = param_2;
    *(float *)((int)this + 4) = param_1;
    iVar1 = FUN_00426cb0(0x62e210);
    iVar2 = FUN_00426ca0((undefined4 *)&DAT_0062e210);
    *(float *)((int)this + 0x10) =
         (float)(iVar1 - iVar2) / (*(float *)((int)this + 8) - *(float *)((int)this + 4));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Impulse_values_invalid__005eb9c4);
}


