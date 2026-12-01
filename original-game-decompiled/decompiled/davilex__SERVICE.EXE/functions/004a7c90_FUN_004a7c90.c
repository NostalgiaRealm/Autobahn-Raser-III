
/* ==== FUN_004a7c90 @ 004a7c90 ==== 
 * signature: undefined FUN_004a7c90(void)
 * body: 004a7c90-004a7d7d
 */

void FUN_004a7c90(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar3;
  uint extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  undefined4 extraout_EDX_03;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  undefined4 *puStack_114;
  byte abStack_110 [256];
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  puStack_114 = (undefined4 *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_004a7ed0(param_1,param_2,0);
  FUN_00416048(iStack_c,extraout_EDX,extraout_ECX);
  uVar3 = extraout_ECX_00;
  uVar4 = extraout_EDX_00;
  while( true ) {
    bVar1 = FUN_004154c4(iStack_c,uVar4,uVar3);
    if (bVar1) break;
    piStack_10 = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',extraout_ECX_05);
    FUN_00416e2c(iStack_c,(int *)&puStack_114,extraout_ECX_01);
    FUN_00404088(abStack_110,puStack_114,0xff);
    FUN_004a78b8((int)piStack_10,abStack_110);
    FUN_00416e2c(iStack_c,(int *)&puStack_114,extraout_ECX_02);
    FUN_00404088((undefined1 *)(piStack_10 + 0x42),puStack_114,0xff);
    iVar2 = FUN_00415fdc(iStack_c,extraout_EDX_01,extraout_ECX_03);
    *(char *)(piStack_10 + 0x82) = (char)iVar2;
    FUN_004a7eac(iStack_8,piStack_10);
    uVar3 = extraout_ECX_04;
    uVar4 = extraout_EDX_02;
  }
  FUN_00416050(iStack_c,extraout_EDX_03,extraout_ECX_05);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004a7d85;
  pcStack_11c = (code *)0x4a7d7d;
  FUN_00403e30((int *)&puStack_114);
  return;
}


