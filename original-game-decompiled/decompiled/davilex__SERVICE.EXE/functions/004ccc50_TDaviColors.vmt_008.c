
/* ==== TDaviColors.vmt_008 @ 004ccc50 ==== 
 * signature: undefined TDaviColors.vmt_008(void)
 * body: 004ccc50-004ccdc8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviColors_vmt_008(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  pcVar1 = (code *)&stack0xfffffffc;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (int *)0x0) {
    FUN_00403168(*param_1,abStack_110);
    FUN_00402d08(abStack_110,&DAT_004ccdd4);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
    pcVar1 = pcStack_114;
  }
  pcStack_114 = pcVar1;
  uVar2 = FUN_00403398(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  if ((char)uVar2 == '\0') {
    FUN_00403168(*piStack_8,abStack_110);
    FUN_00402d08(abStack_110,&DAT_004cce18);
    FUN_00404050(&iStack_10,abStack_110);
    FUN_00403e14(iStack_10);
  }
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[2] = *(int *)(iVar3 + 8);
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[3] = *(int *)(iVar3 + 0xc);
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[4] = *(int *)(iVar3 + 0x10);
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[5] = *(int *)(iVar3 + 0x14);
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[6] = *(int *)(iVar3 + 0x18);
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[7] = *(int *)(iVar3 + 0x1c);
  iVar3 = FUN_004033b0(piStack_c,(int)&PTR_TPersistent_vmt_000_004cc840);
  piStack_8[8] = *(int *)(iVar3 + 0x20);
  FUN_004ccaf0((int)piStack_8);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004ccdd0;
  pcStack_118 = (code *)0x4ccdc8;
  FUN_00403e30(&iStack_10);
  return;
}


