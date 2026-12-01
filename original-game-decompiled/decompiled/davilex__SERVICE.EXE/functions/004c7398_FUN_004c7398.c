
/* ==== FUN_004c7398 @ 004c7398 ==== 
 * signature: undefined __register FUN_004c7398(undefined * param_1)
 * body: 004c7398-004c746a
 */

void FUN_004c7398(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  char *local_24;
  undefined1 local_1d;
  int local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  undefined1 local_9;
  undefined *local_8;
  
  local_24 = (char *)0x0;
  local_1c = 0;
  puStack_28 = (undefined1 *)0x4c73b1;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x4c73ce;
  puStack_28 = &stack0xfffffffc;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_24);
  pcStack_34 = (code *)0x4c73d9;
  FUN_004097f8(local_24,&local_1c);
  pcStack_34 = (code *)0x4c73e1;
  iVar1 = FUN_004040ac(local_1c);
  uVar3 = extraout_ECX;
  if (iVar1 < 1) {
    local_1d = 99;
  }
  else {
    iVar2 = 0;
    iVar1 = local_1c;
    if (*(int *)(local_1c + -4) == 0) {
      pcStack_34 = (code *)0x4c73f8;
      iVar2 = thunk_FUN_00402890(0);
      uVar3 = extraout_ECX_00;
      iVar1 = extraout_EDX;
    }
    local_1d = *(undefined1 *)(iVar1 + iVar2);
  }
  pcStack_34 = (code *)0x4c7415;
  local_10 = FUN_004bbe5c((int *)&DAT_004bbd70,'\x01',CONCAT31((int3)((uint)uVar3 >> 8),local_1d));
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  *(undefined1 *)(local_10 + 1) = 1;
  pcStack_34 = (code *)&stack0xfffffffc;
  local_14 = FUN_004cae9c(local_8);
  local_18 = FUN_004bbeb4((int)local_10);
  local_9 = local_14 < (int)local_18;
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004c7472;
  pcStack_38 = (code *)0x4c746a;
  FUN_00403220(local_10);
  return;
}


