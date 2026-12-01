
/* ==== TfrmMain.FormCreate @ 004f8244 ==== 
 * signature: undefined TfrmMain.FormCreate(void)
 * body: 004f8244-004f82dd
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
  uVar2 = TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004f5e1c,'\x01',param_1);
  *(undefined4 *)(iStack_8 + 900) = uVar2;
  uVar2 = FUN_00488300(&DAT_00487c40,1,"Davi-Service");
  *(undefined4 *)(iStack_8 + 0x380) = uVar2;
  ppuStack_18 = &PTR_TServiceItemDesc_vmt_000_004c53e0;
  ppuStack_14 = &PTR_THelpdeskReportDesc_vmt_000_004c56f4;
  ppuStack_10 = &PTR_TUserDesc_vmt_000_004c560c;
  FUN_00489680(*(undefined4 *)(iStack_8 + 0x380),&ppuStack_18,2);
  iVar1 = *(int *)PTR_DAT_0050a880;
  *(undefined4 *)(iVar1 + 0xf8) = *(undefined4 *)(iStack_8 + 0x264);
  *(undefined4 *)(iVar1 + 0xfc) = *(undefined4 *)(iStack_8 + 0x268);
  FUN_004f8edc(iStack_8);
  return;
}


