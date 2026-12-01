
/* ==== TDaviKind.vmt_008 @ 004fcba4 ==== 
 * signature: undefined TDaviKind.vmt_008(void)
 * body: 004fcba4-004fcc3f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviKind_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004fc7b4);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004fc7b4);
    FUN_00403f2c(param_1 + 3,*(undefined4 **)(iVar2 + 0xc));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004fc7b4);
    FUN_00403f2c(param_1 + 4,*(undefined4 **)(iVar2 + 0x10));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004fc7b4);
    TDaviKind_set_Glyph((int)param_1,*(undefined4 *)(iVar2 + 0x14));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004fc7b4);
    FUN_00403f2c(param_1 + 6,*(undefined4 **)(iVar2 + 0x18));
  }
  return;
}


