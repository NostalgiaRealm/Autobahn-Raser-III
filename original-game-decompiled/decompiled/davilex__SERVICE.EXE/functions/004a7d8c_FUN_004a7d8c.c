
/* ==== FUN_004a7d8c @ 004a7d8c ==== 
 * signature: undefined FUN_004a7d8c(void)
 * body: 004a7d8c-004a7e4f
 */

void FUN_004a7d8c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_1c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_00417ae8(param_2,param_2,0);
  iVar1 = FUN_004a7c10(iStack_8);
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  if (-1 < (int)uVar2) {
    iStack_18 = uVar2 + 1;
    iStack_10 = 0;
    do {
      iStack_14 = FUN_004a7bec(iStack_8,iStack_10);
      FUN_00404050((int *)&puStack_1c,(byte *)(iStack_14 + 8));
      FUN_00418a68(iStack_c,puStack_1c,extraout_ECX_01);
      FUN_00404050((int *)&puStack_1c,(byte *)(iStack_14 + 0x108));
      FUN_00418a68(iStack_c,puStack_1c,extraout_ECX_02);
      FUN_00417a74(iStack_c,(uint)*(byte *)(iStack_14 + 0x208),extraout_ECX_03);
      iStack_10 = iStack_10 + 1;
      iStack_18 = iStack_18 + -1;
      uVar3 = extraout_ECX_04;
      uVar4 = extraout_EDX_01;
    } while (iStack_18 != 0);
  }
  FUN_00417af0(iStack_c,uVar4,uVar3);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004a7e57;
  pcStack_24 = (code *)0x4a7e4f;
  FUN_00403e30((int *)&puStack_1c);
  return;
}


