
/* ==== FUN_004657bc @ 004657bc ==== 
 * signature: undefined __register FUN_004657bc(int param_1)
 * body: 004657bc-0046588d;004658b8-004658e1
 */

void FUN_004657bc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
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
  pcStack_18 = thunk_FUN_004038d4;
  local_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)&local_1c;
  if (*(int *)(param_1 + 0x50) != 0) {
    uStack_20 = 0x4657ec;
    pcStack_14 = (code *)&stack0xfffffffc;
    TBDEDataSet_get_Active(*(int *)(param_1 + 0x50));
    uStack_20 = 0x4657f8;
    FUN_00466194(param_1,'\x01');
    piVar1 = *(int **)(param_1 + 0x50);
    pcStack_24 = thunk_FUN_004038d4;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = (ULONG)&uStack_28;
    local_2c = (code *)0x465813;
    uStack_20 = &stack0xfffffffc;
    iVar2 = FUN_00465588(param_1,extraout_EDX,extraout_ECX);
    local_2c = (code *)0x465818;
    FUN_004640c8(iVar2,extraout_EDX_00,extraout_ECX_00);
    local_2c = (code *)0x465820;
    FUN_0046b4cc((int)piVar1);
    pcStack_30 = thunk_FUN_004038d4;
    UStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = (ULONG)&UStack_34;
    local_2c = (code *)&stack0xfffffffc;
    FUN_0046be84(piVar1);
    while (*(char *)((int)piVar1 + 0x91) == '\0') {
      FUN_0046af04((int)piVar1,*(char **)(param_1 + 0x5c),(VARIANTARG *)&local_1c);
      FUN_0046af04((int)piVar1,*(char **)(param_1 + 0x58),(VARIANTARG *)&local_2c);
      FUN_00464088(*(int *)(param_1 + 100),(VARIANTARG *)&local_2c,(VARIANTARG *)&local_1c);
      FUN_0046c13c(piVar1);
    }
    *in_FS_OFFSET = UStack_34;
    local_2c = FUN_00465895;
    pcStack_30 = (code *)0x46588d;
    FUN_0046b4ec(piVar1);
    return;
  }
  uStack_20 = 0x4658c1;
  FUN_00466194(param_1,'\0');
  *in_FS_OFFSET = local_1c;
  pcStack_14 = FUN_004658e9;
  pcStack_18 = (code *)0x4658e1;
  FUN_004047c8((VARIANTARG *)&local_2c,&DAT_00401144,2);
  return;
}


