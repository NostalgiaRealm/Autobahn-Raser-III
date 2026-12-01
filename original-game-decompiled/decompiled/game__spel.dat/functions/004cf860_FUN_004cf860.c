
/* ==== FUN_004cf860 @ 004cf860 ==== 
 * signature: undefined __thiscall FUN_004cf860(void * this, int param_1)
 * body: 004cf860-004cf8ba;004cf8be-004cf8e5;004cf8e9-004cf90e;004cf912-004cf957;004cf95b-004cf982;004cf986-004cf9aa;004cf9ae-004cfa60;004cfa64-004cfa8b;004cfa8f-004cfab3;004cfab7-004cfaf8;004cfafc-004cfb23;004cfb27-004cfb4c;004cfb50-004cfbad
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cf8bb-004cf8bd 004cf8e6-004cf8e8 004cf90f-004cf911 004cf958-004cf95a 004cf983-004cf985 004cf9ab-004cf9ad 004cfa61-004cfa63 004cfa8c-004cfa8e 004cfab4-004cfab6 004cfaf9-004cfafb 004cfb24-004cfb26 004cfb4d-004cfb4f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cf860(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int local_4;
  
  if (*(int *)this == 2) {
    iVar4 = 0;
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
        pfVar3 = (float *)(iVar4 + 0x18 + *(int *)((int)this + 0x80));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00795f60 + 0x34 + param_1 * 0x48);
        if (DAT_00795f6c == 0) break;
        if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        pfVar3 = (float *)(iVar4 + 0x1c + *(int *)((int)this + 0x80));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00795f60 + 0x38 + param_1 * 0x48);
        *(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x80))) / _DAT_00795fb0;
        iVar1 = iVar4 + 0x1c;
        iVar2 = iVar4 + 0x1c;
        iVar4 = iVar4 + 0x20;
        *(float *)(iVar2 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar1 + *(int *)((int)this + 0x80))) / _DAT_00795fb4;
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
    iVar4 = 0;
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
        pfVar3 = (float *)(iVar4 + 0x18 + *(int *)((int)this + 0x78));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00795f60 + 0x34 + param_1 * 0x48);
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
        pfVar3 = (float *)(iVar4 + 0x1c + *(int *)((int)this + 0x78));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00795f60 + 0x38 + param_1 * 0x48);
        *(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x78)) =
             ABS(*(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x78))) / _DAT_00795fb0;
        iVar1 = iVar4 + 0x1c;
        iVar2 = iVar4 + 0x1c;
        iVar4 = iVar4 + 0x20;
        *(float *)(iVar2 + *(int *)((int)this + 0x78)) =
             ABS(*(float *)(iVar1 + *(int *)((int)this + 0x78))) / _DAT_00795fb4;
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)this + 0x7c));
    }
  }
  return;
}


