
/* ==== FUN_004c8160 @ 004c8160 ==== 
 * signature: int __thiscall FUN_004c8160(void * this, int param_1)
 * body: 004c8160-004c818c;004c8190-004c81b1;004c81b5-004c81ce;004c81d2-004c81e0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c818d-004c818f 004c81b2-004c81b4 004c81cf-004c81d1
 */

int __thiscall FUN_004c8160(void *this,int param_1)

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
    return *(int *)this + param_1 * 0x48;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


