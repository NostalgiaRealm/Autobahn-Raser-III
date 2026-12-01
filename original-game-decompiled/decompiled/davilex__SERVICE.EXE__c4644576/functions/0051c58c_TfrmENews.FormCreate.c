
/* ==== TfrmENews.FormCreate @ 0051c58c ==== 
 * signature: undefined TfrmENews.FormCreate(void)
 * body: 0051c58c-0051c5e6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmENews_FormCreate(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  uVar2 = TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1f94,'\x01');
  *(undefined4 *)(param_1 + 0x328) = uVar2;
  FUN_004e6fcc(*(int **)(param_1 + 0x328),param_1,extraout_ECX);
  cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x328) + 0x40) + 0x50))();
  if (cVar1 != '\0') {
    FUN_004908c8(*(int **)(*(int *)(param_1 + 0x328) + 0x40),0);
  }
  return;
}


