
/* ==== FUN_004c1cc0 @ 004c1cc0 ==== 
 * signature: int __thiscall FUN_004c1cc0(void * this, int param_1)
 * body: 004c1cc0-004c1cec;004c1cf0-004c1d11;004c1d15-004c1d2e;004c1d32-004c1d3d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c1ced-004c1cef 004c1d12-004c1d14 004c1d2f-004c1d31
 */

int __thiscall FUN_004c1cc0(void *this,int param_1)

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
    return *(int *)this + param_1 * 4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


