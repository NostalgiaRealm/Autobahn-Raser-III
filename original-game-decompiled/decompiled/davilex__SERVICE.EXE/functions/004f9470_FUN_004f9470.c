
/* ==== FUN_004f9470 @ 004f9470 ==== 
 * signature: undefined __register FUN_004f9470(int param_1)
 * body: 004f9470-004f9514
 */

void FUN_004f9470(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_18 = (code *)0x4f9487;
  local_8 = param_1;
  FUN_0042a538(*(int *)(param_1 + 0x378));
  pcStack_18 = (code *)0x4f9495;
  local_c = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',
                                CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_004f8ba8(local_8,local_c);
  iVar1 = FUN_0046d5bc((int)local_c);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      piVar3 = (int *)(**(code **)*local_c)(local_c,local_10);
      piVar3 = (int *)FUN_004033b0(piVar3,(int)&PTR_LAB_0048bbdf_1_004c5448);
      FUN_004f58ac(*(int **)(local_8 + 0x378),piVar3);
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004f951c;
  pcStack_1c = (code *)0x4f9514;
  FUN_00403220(local_c);
  return;
}


