
/* ==== TfrmUnknownApp.txtAppNameChange @ 004fa0e4 ==== 
 * signature: undefined TfrmUnknownApp.txtAppNameChange(void)
 * body: 004fa0e4-004fa143
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmUnknownApp_txtAppNameChange(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_18 = &UNK_004fa144;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_c = param_2;
  iStack_8 = param_1;
  iVar1 = FUN_004033b0(param_2,0x425c5c);
  TLabel_get_Caption(iVar1,&iStack_10);
  (**(code **)(**(int **)(iStack_8 + 0x2c4) + 0x60))(*(int **)(iStack_8 + 0x2c4),iStack_10 != 0);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004fa14b;
  puStack_18 = (undefined *)0x4fa143;
  FUN_00403e30(&iStack_10);
  return;
}


