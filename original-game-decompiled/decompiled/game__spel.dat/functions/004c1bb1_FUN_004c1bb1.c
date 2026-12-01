
/* ==== FUN_004c1bb1 @ 004c1bb1 ==== 
 * signature: int __thiscall FUN_004c1bb1(void * this, undefined4 param_1, int param_2)
 * body: 004c1bb1-004c1bdc;004c1be0-004c1c01;004c1c05-004c1c1e;004c1c22-004c1c2f
 */

int __thiscall FUN_004c1bb1(void *this,undefined4 param_1,int param_2)

{
  if (*(int *)((int)this + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_2) && (param_2 < *(int *)((int)this + 4))) {
    if (*(char *)(*(int *)((int)this + 0x10) + param_2) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return param_2 * 9 + *(int *)this;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


