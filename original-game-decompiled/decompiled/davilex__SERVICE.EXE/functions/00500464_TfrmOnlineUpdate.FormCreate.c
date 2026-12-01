
/* ==== TfrmOnlineUpdate.FormCreate @ 00500464 ==== 
 * signature: undefined TfrmOnlineUpdate.FormCreate(void)
 * body: 00500464-005004df
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_FormCreate(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x334) + 0x144) = 0x3fc;
  *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x144) = 0x3fd;
  *(undefined4 *)(*(int *)(param_1 + 0x33c) + 0x144) = 0x3ff;
  *(undefined4 *)(*(int *)(param_1 + 0x340) + 0x144) = 0x3fe;
  piVar1 = (int *)FUN_0049cdbc(*(int *)(param_1 + 0x330),0);
  TPageControl_set_ActivePage(*(int **)(param_1 + 0x330),piVar1);
  return;
}


