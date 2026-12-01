
/* ==== FUN_004c0b6c @ 004c0b6c ==== 
 * signature: undefined FUN_004c0b6c(void)
 * body: 004c0b6c-004c0c64
 */

void FUN_004c0b6c(int param_1,int param_2)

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
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  byte abStack_110 [256];
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  puStack_118 = (undefined4 *)0x0;
  puStack_114 = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_004c0dbc(param_1);
  FUN_004164d8(iStack_c,extraout_EDX,extraout_ECX);
  uVar3 = extraout_ECX_00;
  uVar4 = extraout_EDX_00;
  while( true ) {
    bVar1 = FUN_00415798(iStack_c,uVar4,uVar3);
    if (bVar1) break;
    piStack_10 = FUN_004c06d4((int *)&PTR_TPersistent_vmt_000_004bffe8,'\x01',extraout_ECX_05);
    FUN_00417160(iStack_c,(int *)&puStack_114,extraout_ECX_01);
    FUN_00404150(abStack_110,puStack_114,0xff);
    FUN_004c0764((int)piStack_10,abStack_110);
    FUN_00417160(iStack_c,(int *)&puStack_118,extraout_ECX_02);
    FUN_00404150((undefined1 *)(piStack_10 + 0x42),puStack_118,0xff);
    iVar2 = FUN_00416428(iStack_c,extraout_EDX_01,extraout_ECX_03);
    *(char *)(piStack_10 + 0x82) = (char)iVar2;
    FUN_004c0d98(iStack_8,(int)piStack_10);
    uVar3 = extraout_ECX_04;
    uVar4 = extraout_EDX_02;
  }
  FUN_004164e0(iStack_c);
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_004c0c6c;
  pcStack_120 = (code *)0x4c0c64;
  FUN_00403efc((int *)&puStack_118,2);
  return;
}


