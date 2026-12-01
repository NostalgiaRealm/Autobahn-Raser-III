
/* ==== FUN_004ba3c0 @ 004ba3c0 ==== 
 * signature: undefined FUN_004ba3c0(void)
 * body: 004ba3c0-004ba4fe
 */

void FUN_004ba3c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint extraout_ECX;
  int iVar7;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_2c = &stack0xfffffffc;
  iStack_14 = 0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_38 = (code *)0x4ba3ec;
  iStack_c = param_2;
  piStack_8 = param_1;
  piStack_10 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',0);
  iVar1 = piStack_8[0x8e];
  iVar2 = piStack_8[0x8f];
  iVar3 = piStack_8[0x80];
  iVar4 = piStack_8[0x81];
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  piStack_8[0x8e] = 0;
  piStack_8[0x8f] = 0;
  piStack_8[0x80] = 0;
  piStack_8[0x81] = 0;
  pcStack_38 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xcc))();
  (**(code **)(*(int *)piStack_8[0xa0] + 8))((int *)piStack_8[0xa0],piStack_8[0x16]);
  FUN_00417160(iStack_c,&iStack_14,extraout_ECX);
  uVar5 = FUN_00404344(&iStack_14);
  iVar7 = 0;
  if (*(int *)(uVar5 - 4) == 0) {
    uVar5 = thunk_FUN_00402868(uVar5);
    iVar7 = extraout_EDX;
  }
  uVar6 = FUN_00404174(iStack_14);
  (**(code **)(*piStack_10 + 8))(piStack_10,uVar5 + iVar7,uVar6);
  FUN_004148ec(piStack_10,0);
  (**(code **)(*(int *)piStack_8[0xb3] + 0x5c))((int *)piStack_8[0xb3],piStack_10);
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004ba506;
  pcStack_3c = (code *)0x4ba4d4;
  FUN_004031bc(piStack_10);
  piStack_8[0x8e] = iVar1;
  piStack_8[0x8f] = iVar2;
  piStack_8[0x80] = iVar3;
  piStack_8[0x81] = iVar4;
  return;
}


