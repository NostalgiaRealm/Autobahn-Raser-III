
/* ==== FUN_004d6960 @ 004d6960 ==== 
 * signature: int __thiscall FUN_004d6960(void * this, int param_1)
 * body: 004d6960-004d698a;004d698e-004d69b7;004d69bb-004d69dc;004d69e0-004d69f1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d698b-004d698d 004d69b8-004d69ba 004d69dd-004d69df
 */

int __thiscall FUN_004d6960(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 4))) {
    if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return param_1 * 0xb0 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


