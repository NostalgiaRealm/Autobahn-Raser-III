
/* ==== FUN_004e2930 @ 004e2930 ==== 
 * signature: undefined __cdecl FUN_004e2930(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, byte param_6)
 * body: 004e2930-004e2958;004e295c-004e2982;004e298b-004e29ea;004e29f2-004e2ae3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e2959-004e295b 004e2983-004e298a 004e29eb-004e29f1
 */

void __cdecl
FUN_004e2930(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < 0) || (DAT_0060c73c < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_array_index__d_0060bf78);
  }
  iVar2 = param_2 * 0x20;
  if (*(int *)(iVar2 + 0x1c + DAT_0079baf4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____blt_with_unallocated_me_0060bf48);
  }
  iVar1 = *(int *)(iVar2 + 0xc + DAT_0079baf4);
  iVar3 = *(int *)(iVar2 + 8 + DAT_0079baf4);
  if ((param_6 & 2) == 0) {
    param_3 = param_3 - *(int *)(iVar2 + 0x10 + DAT_0079baf4);
    param_4 = param_4 - *(int *)(iVar2 + 0x14 + DAT_0079baf4);
  }
  if ((param_6 & 1) == 0) {
    FUN_004ebd80();
  }
  else {
    if (DAT_0079b798 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____no_clipping_limit_set_0060bdd4);
    }
    if ((((((DAT_0079b78c <= iVar3 + param_3) && (param_3 <= DAT_0079b788)) &&
          (DAT_0079b790 <= iVar1 + param_4)) && (param_4 <= DAT_0079b784)) &&
        (((DAT_0079b790 <= param_4 ||
          (iVar1 = iVar1 + (param_4 - DAT_0079b790), param_4 = DAT_0079b790, 0 < iVar1)) &&
         ((iVar1 + param_4 <= DAT_0079b784 || (0 < DAT_0079b784 - param_4)))))) &&
       (((DAT_0079b78c <= param_3 ||
         (iVar3 = iVar3 - (DAT_0079b78c - param_3), param_3 = DAT_0079b78c, 0 < iVar3)) &&
        ((iVar3 + param_3 <= DAT_0079b788 || (0 < DAT_0079b788 - param_3)))))) {
      FUN_004ebd80();
      return;
    }
  }
  return;
}


