
/* ==== TfrmMain.FormCreate @ 00511ab0 ==== 
 * signature: undefined TfrmMain.FormCreate(void)
 * body: 00511ab0-00511b49
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormCreate(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuStack_18;
  undefined **ppuStack_14;
  undefined **ppuStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_c = param_2;
  iStack_8 = param_1;
  uVar2 = TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_0051057c,'\x01',param_1);
  *(undefined4 *)(iStack_8 + 0x390) = uVar2;
  uVar2 = FUN_004917e8(&DAT_00491104,1,"Davi-Service");
  *(undefined4 *)(iStack_8 + 0x38c) = uVar2;
  ppuStack_18 = &PTR_TAppObjDesc_vmt_000_004e1ca4;
  ppuStack_14 = &PTR_TAppObjDesc_vmt_000_004e2030;
  ppuStack_10 = &PTR_TAppObjDesc_vmt_000_004e1f20;
  FUN_00492be8(*(undefined4 *)(iStack_8 + 0x38c),&ppuStack_18,2);
  iVar1 = *(int *)PTR_DAT_00524514;
  *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(iStack_8 + 0x270);
  *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(iStack_8 + 0x274);
  FUN_0051275c(iStack_8);
  return;
}


