
/* ==== FUN_004a5d50 @ 004a5d50 ==== 
 * signature: undefined __register FUN_004a5d50(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a5d50-004a5d87
 */

void FUN_004a5d50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (*(char *)((int)param_1 + 0x17) != '\0') {
    iVar1 = FUN_00403398(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar1 = FUN_00403398(param_1,extraout_EDX,extraout_ECX);
      TStatusPanel_set_BiDiMode((int)param_1,*(char *)(*(int *)(iVar1 + 0x18) + 0x4f));
      *(undefined1 *)((int)param_1 + 0x17) = 1;
    }
  }
  return;
}


