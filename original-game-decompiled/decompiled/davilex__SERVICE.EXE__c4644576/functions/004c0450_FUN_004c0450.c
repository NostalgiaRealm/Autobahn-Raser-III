
/* ==== FUN_004c0450 @ 004c0450 ==== 
 * signature: undefined FUN_004c0450(void)
 * body: 004c0450-004c050a
 */

void FUN_004c0450(int param_1,int param_2)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint uVar2;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_18 = (undefined4 *)0x0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_c = param_2;
  iStack_8 = param_1;
  FUN_004c05e8(param_1);
  FUN_004164d8(iStack_c,extraout_EDX,extraout_ECX);
  uVar2 = extraout_ECX_00;
  uVar3 = extraout_EDX_00;
  while( true ) {
    bVar1 = FUN_00415798(iStack_c,uVar3,uVar2);
    if (bVar1) break;
    iStack_10 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004bfe7c,'\x01',extraout_ECX_04);
    FUN_00417160(iStack_c,(int *)&puStack_14,extraout_ECX_01);
    FUN_00404150((undefined1 *)(iStack_10 + 4),puStack_14,0xff);
    FUN_00417160(iStack_c,(int *)&puStack_18,extraout_ECX_02);
    FUN_00404150((undefined1 *)(iStack_10 + 0x104),puStack_18,0xff);
    FUN_004c0568(iStack_8,iStack_10);
    uVar2 = extraout_ECX_03;
    uVar3 = extraout_EDX_01;
  }
  FUN_004164e0(iStack_c);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004c0512;
  pcStack_20 = (code *)0x4c050a;
  FUN_00403efc((int *)&puStack_18,2);
  return;
}


