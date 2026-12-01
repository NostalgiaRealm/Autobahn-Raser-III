
/* ==== TPrinterSetupDialog.vmt_03c @ 00457fa4 ==== 
 * signature: undefined TPrinterSetupDialog.vmt_03c(void)
 * body: 00457fa4-00458057
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TPrinterSetupDialog_vmt_03c(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  HGLOBAL pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  HGLOBAL pvStack_40;
  HGLOBAL apvStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_26;
  code *pcStack_1a;
  
  FUN_00402ea0(&uStack_48,0x42,0);
  uStack_48 = 0x42;
  uStack_26 = *(undefined4 *)PTR_DAT_0050a7f0;
  FUN_00457d94((int *)&pvStack_4c,apvStack_3c,extraout_ECX);
  pvStack_40 = FUN_00457f0c(pvStack_4c);
  uStack_34 = 0x2040;
  DAT_0050b840 = (undefined1)param_1[9];
  pcStack_1a = FUN_004571c8;
  uStack_44 = *(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x24);
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,&DAT_004566b8,&uStack_48);
  if (iVar1 != 0) {
    FUN_00457e90(pvStack_40,apvStack_3c[0]);
  }
  else {
    if (pvStack_40 != (HGLOBAL)0x0) {
      GlobalFree(pvStack_40);
    }
    if (apvStack_3c[0] != (HGLOBAL)0x0) {
      GlobalFree(apvStack_3c[0]);
    }
  }
  return iVar1 != 0;
}


