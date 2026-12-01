
/* ==== TRichEditStrings.vmt_058 @ 004a8300 ==== 
 * signature: undefined TRichEditStrings.vmt_058(void)
 * body: 004a8300-004a83a8;004a83cb-004a83f8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_058(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x4a8329;
  piStack_8 = param_1;
  FUN_00409cb4(param_2,(int *)&puStack_10);
  puStack_2c = (undefined1 *)0x4a8334;
  FUN_0040db08(puStack_10,(int *)&puStack_c);
  puStack_2c = (undefined1 *)0x4a8346;
  FUN_004043bc((int *)&puStack_c,1,1);
  uVar2 = extraout_ECX;
  for (ppuVar3 = (undefined **)PTR_PTR_0052268c; bVar4 = ppuVar3 == (undefined **)0x0, !bVar4;
      ppuVar3 = (undefined **)ppuVar3[2]) {
    puStack_2c = (undefined1 *)0x4a835d;
    FUN_00404284((uint *)ppuVar3[1],puStack_c);
    uVar2 = extraout_ECX_00;
    if (bVar4) break;
  }
  if (ppuVar3 == (undefined **)0x0) {
    ppuVar3 = &PTR_PTR_00522680;
  }
  if (piStack_8[5] == 0) {
    puStack_2c = (undefined1 *)0x4a8381;
    iVar1 = FUN_0040318c((int *)*ppuVar3,'\x01',uVar2);
    piStack_8[5] = iVar1;
  }
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  TStrings_vmt_058(piStack_8,param_2);
  *in_FS_OFFSET = uStack_34;
  puStack_2c = (undefined1 *)0x4a83de;
  (**(code **)(*(int *)piStack_8[3] + 0xb4))((int *)piStack_8[3],0x7ffffff0);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004a8400;
  pcStack_24 = (code *)0x4a83f8;
  FUN_00403efc((int *)&puStack_10,2);
  return;
}


