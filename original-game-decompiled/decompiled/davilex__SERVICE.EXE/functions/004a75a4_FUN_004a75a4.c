
/* ==== FUN_004a75a4 @ 004a75a4 ==== 
 * signature: undefined FUN_004a75a4(void)
 * body: 004a75a4-004a7656
 */

void FUN_004a75a4(int param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint uVar2;
  uint extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_004a7734(param_1,param_2,0);
  FUN_00416048(iStack_c,extraout_EDX,extraout_ECX);
  uVar2 = extraout_ECX_00;
  uVar3 = extraout_EDX_00;
  while( true ) {
    bVar1 = FUN_004154c4(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    iStack_10 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a6fdc,'\x01',extraout_ECX_04);
    FUN_00416e2c(iStack_c,(int *)&puStack_14,extraout_ECX_01);
    FUN_00404088((undefined1 *)(iStack_10 + 4),puStack_14,0xff);
    FUN_00416e2c(iStack_c,(int *)&puStack_14,extraout_ECX_02);
    FUN_00404088((undefined1 *)(iStack_10 + 0x104),puStack_14,0xff);
    FUN_004a76b4(iStack_8,iStack_10);
    uVar2 = extraout_ECX_03;
    uVar3 = extraout_EDX_01;
  }
  FUN_00416050(iStack_c,extraout_EDX_02,extraout_ECX_04);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004a765e;
  pcStack_1c = (code *)0x4a7656;
  FUN_00403e30((int *)&puStack_14);
  return;
}


