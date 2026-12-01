
/* ==== TObject.NewInstance @ 00403150 ==== 
 * signature: undefined __register TObject.NewInstance(int param_1)
 * body: 00403150-00403160
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004027dc(*(int *)(param_1 + -0x28));
  FUN_004031c8(param_1,piVar1);
  return;
}


