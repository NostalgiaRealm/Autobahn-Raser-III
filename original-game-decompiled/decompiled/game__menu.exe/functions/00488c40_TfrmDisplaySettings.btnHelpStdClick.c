
/* ==== TfrmDisplaySettings.btnHelpStdClick @ 00488c40 ==== 
 * signature: undefined TfrmDisplaySettings.btnHelpStdClick(void)
 * body: 00488c40-00488cbe
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmDisplaySettings_btnHelpStdClick(int param_1)

{
  int iVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = FUN_004864e4(*(undefined4 *)(param_1 + 0x318));
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(uint *)(*(int *)PTR_DAT_004ab694 + 0xc4) + 0x14) + 0x7fffffff;
    if (iVar1 == -1) {
      thunk_FUN_00402808(*(uint *)(*(int *)PTR_DAT_004ab694 + 0xc4));
      iVar1 = extraout_EDX;
    }
    FUN_0044d7f0(*(int *)PTR_DAT_004ab8ac,iVar1 + 0x80000001);
    return;
  }
  iVar1 = *(int *)(*(uint *)(*(int *)PTR_DAT_004ab694 + 0xc4) + 0x18) + 0x7fffffff;
  if (iVar1 == -1) {
    thunk_FUN_00402808(*(uint *)(*(int *)PTR_DAT_004ab694 + 0xc4));
    iVar1 = extraout_EDX_00;
  }
  FUN_0044d7f0(*(int *)PTR_DAT_004ab8ac,iVar1 + 0x80000001);
  return;
}


