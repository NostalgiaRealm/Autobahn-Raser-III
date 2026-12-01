
/* ==== FUN_004d6a00 @ 004d6a00 ==== 
 * signature: int __thiscall FUN_004d6a00(void * this, int param_1)
 * body: 004d6a00-004d6a2a;004d6a2e-004d6a57;004d6a5b-004d6a7c;004d6a80-004d6a91
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d6a2b-004d6a2d 004d6a58-004d6a5a 004d6a7d-004d6a7f
 */

int __thiscall FUN_004d6a00(void *this,int param_1)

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


