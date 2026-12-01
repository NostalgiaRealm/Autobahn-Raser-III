
/* ==== TAbBaseBrowser.vmt_010 @ 0050ab64 ==== 
 * signature: undefined __register TAbBaseBrowser.vmt_010(int param_1, int * param_2, char param_3)
 * body: 0050ab64-0050abc3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbBaseBrowser_vmt_010(int param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  TComponent_vmt_010(param_1,(int)param_2,param_3);
  uVar1 = FUN_00403334(param_2,(int)&PTR_TControl_vmt_000_0042e50c);
  if (((char)uVar1 != '\0') && (param_3 == '\x01')) {
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TControl_vmt_000_0042e50c);
    if (iVar2 == *(int *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      FUN_0040334c(param_2,(int)&PTR_TControl_vmt_000_0042e50c);
      if (iVar2 == *(int *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
    }
  }
  return;
}


