
/* ==== FUN_004c038c @ 004c038c ==== 
 * signature: undefined __register FUN_004c038c(int param_1, int param_2)
 * body: 004c038c-004c0444
 */

void FUN_004c038c(int param_1,int param_2)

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
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_20 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_2;
  local_8 = param_1;
  FUN_00418098(param_2,param_2,0);
  iVar1 = FUN_004c0370(local_8);
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_10 = 0;
    do {
      local_14 = FUN_004c034c(local_8,local_10);
      FUN_004040fc((int *)&local_1c,(byte *)(local_14 + 4));
      FUN_00419068(local_c,local_1c,extraout_ECX_01);
      FUN_004040fc((int *)&local_20,(byte *)(local_14 + 0x104));
      FUN_00419068(local_c,local_20,extraout_ECX_02);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
      uVar3 = extraout_ECX_03;
      uVar4 = extraout_EDX_01;
    } while (local_18 != 0);
  }
  FUN_004180a0(local_c,uVar4,uVar3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004c044c;
  pcStack_28 = (code *)0x4c0444;
  FUN_00403efc((int *)&local_20,2);
  return;
}


