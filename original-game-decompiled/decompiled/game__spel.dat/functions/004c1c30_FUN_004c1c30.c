
/* ==== FUN_004c1c30 @ 004c1c30 ==== 
 * signature: int __thiscall FUN_004c1c30(void * this, int param_1)
 * body: 004c1c30-004c1c5c;004c1c60-004c1c81;004c1c85-004c1c9e;004c1ca2-004c1cbc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c1c5d-004c1c5f 004c1c82-004c1c84 004c1c9f-004c1ca1
 */

int __thiscall FUN_004c1c30(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 4))) {
    if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return *(int *)this + param_1 * 0xac;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


