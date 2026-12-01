
/* ==== FUN_004c1b20 @ 004c1b20 ==== 
 * signature: int __thiscall FUN_004c1b20(void * this, int param_1)
 * body: 004c1b20-004c1b4c;004c1b50-004c1b71;004c1b75-004c1b8e;004c1b92-004c1bab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c1b4d-004c1b4f 004c1b72-004c1b74 004c1b8f-004c1b91
 */

int __thiscall FUN_004c1b20(void *this,int param_1)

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
    return param_1 * 0xa9 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


