
/* ==== FUN_0049d584 @ 0049d584 ==== 
 * signature: undefined __register FUN_0049d584(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0049d584-0049d5bb
 */

void FUN_0049d584(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (*(char *)((int)param_1 + 0x17) != '\0') {
    iVar1 = FUN_004033fc(param_1,param_2,param_3);
    if (iVar1 != 0) {
      iVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
      TStatusPanel_set_BiDiMode((int)param_1,*(char *)(*(int *)(iVar1 + 0x18) + 0x4f));
      *(undefined1 *)((int)param_1 + 0x17) = 1;
    }
  }
  return;
}


