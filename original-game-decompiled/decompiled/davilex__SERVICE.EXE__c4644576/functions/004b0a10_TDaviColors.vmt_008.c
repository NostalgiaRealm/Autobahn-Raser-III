
/* ==== TDaviColors.vmt_008 @ 004b0a10 ==== 
 * signature: undefined TDaviColors.vmt_008(void)
 * body: 004b0a10-004b0b9c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviColors_vmt_008(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  int iStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  iStack_114 = 0;
  iStack_10 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  pcVar1 = (code *)&stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (int *)0x0) {
    FUN_00403108(*param_1,abStack_110);
    FUN_004040fc(&iStack_10,abStack_110);
    FUN_0040417c(&iStack_10,(undefined4 *)".Assign: aSource not assigned.");
    FUN_00403ebc(iStack_10);
    pcVar1 = pcStack_118;
  }
  pcStack_118 = pcVar1;
  uVar2 = FUN_00403334(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  if ((char)uVar2 == '\0') {
    FUN_00403108(*piStack_8,abStack_110);
    FUN_004040fc(&iStack_114,abStack_110);
    FUN_0040417c(&iStack_114,(undefined4 *)".Assign: aSource not a TDaviColors.");
    FUN_00403ebc(iStack_114);
  }
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[2] = *(int *)(iVar3 + 8);
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[3] = *(int *)(iVar3 + 0xc);
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[4] = *(int *)(iVar3 + 0x10);
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[5] = *(int *)(iVar3 + 0x14);
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[6] = *(int *)(iVar3 + 0x18);
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[7] = *(int *)(iVar3 + 0x1c);
  iVar3 = FUN_0040334c(piStack_c,(int)&PTR_TPersistent_vmt_000_004b05f8);
  piStack_8[8] = *(int *)(iVar3 + 0x20);
  FUN_004b08b0((int)piStack_8);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004b0ba4;
  pcStack_11c = (code *)0x4b0b94;
  FUN_00403ed8(&iStack_114);
  pcStack_11c = (code *)0x4b0b9c;
  FUN_00403ed8(&iStack_10);
  return;
}


