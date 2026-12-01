
/* ==== TDaviKind.vmt_008 @ 004e4f94 ==== 
 * signature: undefined TDaviKind.vmt_008(void)
 * body: 004e4f94-004e502f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviKind_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_004e4bc8);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004e4bc8);
    FUN_00403e84(param_1 + 3,*(undefined4 **)(iVar2 + 0xc));
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004e4bc8);
    FUN_00403e84(param_1 + 4,*(undefined4 **)(iVar2 + 0x10));
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004e4bc8);
    TDaviKind_set_Glyph((int)param_1,*(undefined4 *)(iVar2 + 0x14));
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004e4bc8);
    FUN_00403e84(param_1 + 6,*(undefined4 **)(iVar2 + 0x18));
  }
  return;
}


