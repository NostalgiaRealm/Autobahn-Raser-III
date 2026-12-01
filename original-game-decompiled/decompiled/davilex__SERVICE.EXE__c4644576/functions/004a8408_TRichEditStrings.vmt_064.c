
/* ==== TRichEditStrings.vmt_064 @ 004a8408 ==== 
 * signature: undefined __register TRichEditStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 004a8408-004a84b0;004a84d3-004a84ed
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_064(int *param_1,undefined *param_2)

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
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  uint *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  puStack_2c = (undefined1 *)0x4a8431;
  local_8 = param_1;
  FUN_00409cb4(param_2,(int *)&local_10);
  puStack_2c = (undefined1 *)0x4a843c;
  FUN_0040db08(local_10,(int *)&local_c);
  puStack_2c = (undefined1 *)0x4a844e;
  FUN_004043bc((int *)&local_c,1,1);
  uVar2 = extraout_ECX;
  for (ppuVar3 = (undefined **)PTR_PTR_0052268c; bVar4 = ppuVar3 == (undefined **)0x0, !bVar4;
      ppuVar3 = (undefined **)ppuVar3[2]) {
    puStack_2c = (undefined1 *)0x4a8465;
    FUN_00404284((uint *)ppuVar3[1],local_c);
    uVar2 = extraout_ECX_00;
    if (bVar4) break;
  }
  if (ppuVar3 == (undefined **)0x0) {
    ppuVar3 = &PTR_PTR_00522680;
  }
  if (local_8[5] == 0) {
    puStack_2c = (undefined1 *)0x4a8489;
    iVar1 = FUN_0040318c((int *)*ppuVar3,'\x01',uVar2);
    local_8[5] = iVar1;
  }
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  TStrings_vmt_064(local_8,param_2);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  pcStack_20 = FUN_004a84f5;
  pcStack_24 = (code *)0x4a84ed;
  FUN_00403efc((int *)&local_10,2);
  return;
}


