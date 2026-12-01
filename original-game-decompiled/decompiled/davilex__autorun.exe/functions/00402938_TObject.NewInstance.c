
/* ==== TObject.NewInstance @ 00402938 ==== 
 * signature: undefined TObject.NewInstance(void)
 * body: 00402938-00402948
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402558(*(int *)(param_1 + -0x28));
  FUN_004029b0(param_1,piVar1);
  return;
}


