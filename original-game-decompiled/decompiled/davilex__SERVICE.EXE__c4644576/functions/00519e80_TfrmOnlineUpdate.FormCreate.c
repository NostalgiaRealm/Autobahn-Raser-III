
/* ==== TfrmOnlineUpdate.FormCreate @ 00519e80 ==== 
 * signature: undefined TfrmOnlineUpdate.FormCreate(void)
 * body: 00519e80-00519efb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_FormCreate(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x344) + 0x150) = 0x3fc;
  *(undefined4 *)(*(int *)(param_1 + 0x348) + 0x150) = 0x3fd;
  *(undefined4 *)(*(int *)(param_1 + 0x34c) + 0x150) = 0x3ff;
  *(undefined4 *)(*(int *)(param_1 + 0x350) + 0x150) = 0x3fe;
  piVar1 = (int *)FUN_004a558c(*(int *)(param_1 + 0x340),0);
  TPageControl_set_ActivePage(*(int **)(param_1 + 0x340),piVar1);
  return;
}


