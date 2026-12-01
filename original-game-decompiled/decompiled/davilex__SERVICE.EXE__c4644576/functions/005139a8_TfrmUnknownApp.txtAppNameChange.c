
/* ==== TfrmUnknownApp.txtAppNameChange @ 005139a8 ==== 
 * signature: undefined TfrmUnknownApp.txtAppNameChange(void)
 * body: 005139a8-00513a07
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
  puStack_18 = &UNK_00513a08;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_c = param_2;
  iStack_8 = param_1;
  iVar1 = FUN_0040334c(param_2,0x426934);
  TGroupBox_get_Caption(iVar1,&iStack_10);
  (**(code **)(**(int **)(iStack_8 + 0x2d0) + 0x5c))(*(int **)(iStack_8 + 0x2d0),iStack_10 != 0);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00513a0f;
  puStack_18 = (undefined *)0x513a07;
  FUN_00403ed8(&iStack_10);
  return;
}


