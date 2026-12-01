
/* ==== FUN_0046ab38 @ 0046ab38 ==== 
 * signature: undefined __register FUN_0046ab38(int param_1)
 * body: 0046ab38-0046ac09;0046ac34-0046ac5d
 */

void FUN_0046ab38(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ULONG *in_FS_OFFSET;
  ULONG UStack_34;
  code *pcStack_30;
  code *local_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iVar2 = 5;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  local_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)&local_1c;
  if (*(int *)(param_1 + 0x58) != 0) {
    uStack_20 = 0x46ab68;
    pcStack_14 = (code *)&stack0xfffffffc;
    TBDEDataSet_get_Active(*(int *)(param_1 + 0x58));
    uStack_20 = 0x46ab74;
    FUN_0046b524(param_1,'\x01');
    piVar1 = *(int **)(param_1 + 0x58);
    pcStack_24 = thunk_FUN_0040391c;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = (ULONG)&uStack_28;
    local_2c = (code *)0x46ab8f;
    uStack_20 = &stack0xfffffffc;
    iVar2 = FUN_0046a8c8(param_1,extraout_EDX,extraout_ECX);
    local_2c = (code *)0x46ab94;
    FUN_00469458(iVar2);
    local_2c = (code *)0x46ab9c;
    FUN_00473264((int)piVar1);
    pcStack_30 = thunk_FUN_0040391c;
    UStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = (ULONG)&UStack_34;
    local_2c = (code *)&stack0xfffffffc;
    FUN_00473c70(piVar1);
    while (*(char *)((int)piVar1 + 0x91) == '\0') {
      FUN_00472900((int)piVar1,*(char **)(param_1 + 100),(VARIANTARG *)&local_1c);
      FUN_00472900((int)piVar1,*(char **)(param_1 + 0x60),(VARIANTARG *)&local_2c);
      FUN_00469418(*(int *)(param_1 + 0x6c),(VARIANTARG *)&local_2c,(VARIANTARG *)&local_1c);
      FUN_00473f3c(piVar1);
    }
    *in_FS_OFFSET = UStack_34;
    local_2c = FUN_0046ac11;
    pcStack_30 = (code *)0x46ac09;
    FUN_00473284(piVar1);
    return;
  }
  uStack_20 = 0x46ac3d;
  FUN_0046b524(param_1,'\0');
  *in_FS_OFFSET = local_1c;
  pcStack_14 = FUN_0046ac65;
  pcStack_18 = (code *)0x46ac5d;
  FUN_00404910((VARIANTARG *)&local_2c,&DAT_0040111c,2);
  return;
}


