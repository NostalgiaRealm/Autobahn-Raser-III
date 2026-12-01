
/* ==== TfrmENews.FormCreate @ 00502b00 ==== 
 * signature: undefined TfrmENews.FormCreate(void)
 * body: 00502b00-00502b5a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmENews_FormCreate(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  uVar2 = TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c566c,'\x01');
  *(undefined4 *)(param_1 + 0x31c) = uVar2;
  FUN_004ca2b4(*(int **)(param_1 + 0x31c),param_1,extraout_ECX);
  cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x31c) + 0x40) + 0x50))();
  if (cVar1 != '\0') {
    FUN_00487434(*(int **)(*(int *)(param_1 + 0x31c) + 0x40),0);
  }
  return;
}


