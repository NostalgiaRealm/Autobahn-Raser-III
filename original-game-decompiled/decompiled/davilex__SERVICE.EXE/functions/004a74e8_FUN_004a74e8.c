
/* ==== FUN_004a74e8 @ 004a74e8 ==== 
 * signature: undefined __register FUN_004a74e8(int param_1, int param_2)
 * body: 004a74e8-004a7598
 */

void FUN_004a74e8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_00417ae8(param_2,param_2,0);
  iVar1 = FUN_004a74cc(local_8);
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_10 = 0;
    do {
      local_14 = FUN_004a74a8(local_8,local_10);
      FUN_00404050((int *)&local_1c,(byte *)(local_14 + 4));
      FUN_00418a68(local_c,local_1c,extraout_ECX_01);
      FUN_00404050((int *)&local_1c,(byte *)(local_14 + 0x104));
      FUN_00418a68(local_c,local_1c,extraout_ECX_02);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
      uVar3 = extraout_ECX_03;
      uVar4 = extraout_EDX_01;
    } while (local_18 != 0);
  }
  FUN_00417af0(local_c,uVar4,uVar3);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004a75a0;
  pcStack_24 = (code *)0x4a7598;
  FUN_00403e30((int *)&local_1c);
  return;
}


