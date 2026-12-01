
/* ==== FUN_004c3ff0 @ 004c3ff0 ==== 
 * signature: undefined __fastcall FUN_004c3ff0(int param_1)
 * body: 004c3ff0-004c405b;004c405f-004c40b2;004c40b6-004c40dd;004c40e1-004c4106;004c410a-004c4145
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c405c-004c405e 004c40b3-004c40b5 004c40de-004c40e0 004c4107-004c4109
 */

void __fastcall FUN_004c3ff0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_004d9360((byte *)s__s__d____0060719c);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    iVar2 = 0;
    do {
      FUN_004d9360((byte *)s__s__d____0060719c);
      if ((iVar2 < 0) || (DAT_00795f1c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00795f28 + iVar1) != '\0') {
        FUN_004d9360((byte *)s__s__d____0060719c);
        if (DAT_00795f24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar2 < 0) || (DAT_00795f1c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f28 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        FUN_005a95cc(*(LPVOID *)(iVar2 + 4 + DAT_00795f18));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 9;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  FUN_004d9360((byte *)s__s__d____0060719c);
  return;
}


