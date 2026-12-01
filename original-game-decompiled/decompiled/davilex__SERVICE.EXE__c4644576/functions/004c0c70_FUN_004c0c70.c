
/* ==== FUN_004c0c70 @ 004c0c70 ==== 
 * signature: undefined FUN_004c0c70(void)
 * body: 004c0c70-004c0d3b
 */

void FUN_004c0c70(int param_1,int param_2)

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
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_20 = (undefined4 *)0x0;
  puStack_1c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_00418098(param_2,param_2,0);
  iVar1 = FUN_004c0aec(iStack_8);
  uVar2 = iVar1 - 1;
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  if (-1 < (int)uVar2) {
    iStack_18 = uVar2 + 1;
    iStack_10 = 0;
    do {
      iStack_14 = FUN_004c0ac8(iStack_8,iStack_10);
      FUN_004040fc((int *)&puStack_1c,(byte *)(iStack_14 + 8));
      FUN_00419068(iStack_c,puStack_1c,extraout_ECX_01);
      FUN_004040fc((int *)&puStack_20,(byte *)(iStack_14 + 0x108));
      FUN_00419068(iStack_c,puStack_20,extraout_ECX_02);
      FUN_00417fcc(iStack_c,(uint)*(byte *)(iStack_14 + 0x208),extraout_ECX_03);
      iStack_10 = iStack_10 + 1;
      iStack_18 = iStack_18 + -1;
      uVar3 = extraout_ECX_04;
      uVar4 = extraout_EDX_01;
    } while (iStack_18 != 0);
  }
  FUN_004180a0(iStack_c,uVar4,uVar3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004c0d43;
  pcStack_28 = (code *)0x4c0d3b;
  FUN_00403efc((int *)&puStack_20,2);
  return;
}


