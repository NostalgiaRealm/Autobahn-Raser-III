
/* ==== FUN_004cf540 @ 004cf540 ==== 
 * signature: undefined __thiscall FUN_004cf540(void * this, int param_1)
 * body: 004cf540-004cf59b;004cf59f-004cf5c6;004cf5ca-004cf5ef;004cf5f3-004cf642;004cf646-004cf66d;004cf671-004cf695;004cf699-004cf724;004cf728-004cf74f;004cf753-004cf778;004cf77c-004cf7c8;004cf7cc-004cf7f3;004cf7f7-004cf81b;004cf81f-004cf85c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cf59c-004cf59e 004cf5c7-004cf5c9 004cf5f0-004cf5f2 004cf643-004cf645 004cf66e-004cf670 004cf696-004cf698 004cf725-004cf727 004cf750-004cf752 004cf779-004cf77b 004cf7c9-004cf7cb 004cf7f4-004cf7f6 004cf81c-004cf81e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cf540(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int local_4;
  
  if (*(int *)this == 2) {
    iVar5 = 0;
    local_4 = 0;
    if (0 < *(int *)((int)this + 0x84)) {
      while( true ) {
        if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        *(float *)(iVar5 + 0x18 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar5 + 0x18 + *(int *)((int)this + 0x80))) * _DAT_00795fb0 +
             *(float *)(param_1 * 0x48 + 0x34 + DAT_00795f60);
        if (DAT_00795f6c == 0) break;
        if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar1 = iVar5 + 0x1c;
        iVar2 = iVar5 + 0x1c;
        iVar5 = iVar5 + 0x20;
        *(float *)(iVar2 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar1 + *(int *)((int)this + 0x80))) * _DAT_00795fb4 +
             *(float *)(param_1 * 0x48 + 0x38 + DAT_00795f60);
        local_4 = local_4 + 1;
        if (*(int *)((int)this + 0x84) <= local_4) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
  }
  else {
    iVar5 = 0;
    local_4 = 0;
    if (0 < *(int *)((int)this + 0x7c)) {
      do {
        if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        *(float *)(*(int *)((int)this + 0x78) + 0x18 + iVar5) =
             ABS(*(float *)(*(int *)((int)this + 0x78) + 0x18 + iVar5)) * _DAT_00795fb0 +
             *(float *)(param_1 * 0x48 + 0x34 + DAT_00795f60);
        if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        pfVar3 = (float *)(*(int *)((int)this + 0x78) + 0x1c + iVar5);
        pfVar4 = (float *)(*(int *)((int)this + 0x78) + 0x1c + iVar5);
        iVar5 = iVar5 + 0x20;
        *pfVar4 = ABS(*pfVar3) * _DAT_00795fb4 + *(float *)(param_1 * 0x48 + 0x38 + DAT_00795f60);
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)this + 0x7c));
    }
  }
  return;
}


